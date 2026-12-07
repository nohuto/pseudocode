/*
 * XREFs of DeleteStringPropertyAtoms
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ??1?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     __security_check_cookie
 *     GetCurrentProcessAtomTable
 *     UserDeleteAtomFromAtomTable
 */

void __fastcall DeleteStringPropertyAtoms(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v4; // rcx
  __int64 v5; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rbx
  struct _RTL_ATOM_TABLE *CurrentProcessAtomTable; // rbp
  __int64 v12; // r8
  __int64 v13; // rdi
  int v14; // esi
  unsigned __int16 *v15; // rdi
  unsigned __int16 v16; // ax
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v19[48]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE v20[48]; // [rsp+58h] [rbp-50h] BYREF

  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
    (__int64)v19,
    *(unsigned __int64 **)(a1 + 144),
    a3);
  v4 = v19;
  if ( !*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL) + 4LL) )
  {
LABEL_15:
    SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)v4);
    return;
  }
  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)v19);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
  v10 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v10 = v7 & CurrentProcessWin32Process;
  }
  if ( (*(_DWORD *)(v10 + 808) & 0x4000000) == 0 )
  {
    v18 = 0;
    CurrentProcessAtomTable = (struct _RTL_ATOM_TABLE *)GetCurrentProcessAtomTable(&v18, (void **)v7, v8, v9);
    if ( (v18 & 0xFFFFFFFD) != 0 )
    {
      SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
        (__int64)v20,
        *(unsigned __int64 **)(a1 + 144),
        v12);
      v13 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
      v14 = *(_DWORD *)(v13 + 4);
      if ( v14 )
      {
        v15 = (unsigned __int16 *)(v13 + 16);
        do
        {
          v16 = v15[1];
          if ( (v16 & 2) != 0 )
          {
            v17 = *v15;
            if ( (_WORD)v17 )
            {
              if ( (v16 & 0x10) == 0 && *((_DWORD *)v15 + 1) == *(_DWORD *)(v10 + 300) )
              {
                UserDeleteAtomFromAtomTable(CurrentProcessAtomTable, v17);
                *v15 = 0;
              }
            }
          }
          v15 += 8;
          --v14;
        }
        while ( v14 );
      }
      v4 = v20;
      goto LABEL_15;
    }
  }
}
