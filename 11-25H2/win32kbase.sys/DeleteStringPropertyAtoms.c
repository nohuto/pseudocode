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

void __fastcall DeleteStringPropertyAtoms(__int64 a1)
{
  _BYTE *v2; // rcx
  __int64 v3; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 v8; // rbx
  struct _RTL_ATOM_TABLE *CurrentProcessAtomTable; // rbp
  __int64 v10; // rdi
  int v11; // esi
  unsigned __int16 *v12; // rdi
  unsigned __int16 v13; // ax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v16[48]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE v17[48]; // [rsp+58h] [rbp-50h] BYREF

  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
    (__int64)v16,
    *(unsigned __int64 **)(a1 + 144));
  v2 = v16;
  if ( !*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL) + 4LL) )
  {
LABEL_15:
    SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)v2);
    return;
  }
  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)v16);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3);
  v8 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v8 = v5 & CurrentProcessWin32Process;
  }
  if ( (*(_DWORD *)(v8 + 808) & 0x4000000) == 0 )
  {
    v15 = 0;
    CurrentProcessAtomTable = (struct _RTL_ATOM_TABLE *)GetCurrentProcessAtomTable(&v15, (void **)v5, v6, v7);
    if ( (v15 & 0xFFFFFFFD) != 0 )
    {
      SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
        (__int64)v17,
        *(unsigned __int64 **)(a1 + 144));
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
      v11 = *(_DWORD *)(v10 + 4);
      if ( v11 )
      {
        v12 = (unsigned __int16 *)(v10 + 16);
        do
        {
          v13 = v12[1];
          if ( (v13 & 2) != 0 )
          {
            v14 = *v12;
            if ( (_WORD)v14 )
            {
              if ( (v13 & 0x10) == 0 && *((_DWORD *)v12 + 1) == *(_DWORD *)(v8 + 300) )
              {
                UserDeleteAtomFromAtomTable(CurrentProcessAtomTable, v14);
                *v12 = 0;
              }
            }
          }
          v12 += 8;
          --v11;
        }
        while ( v11 );
      }
      v2 = v17;
      goto LABEL_15;
    }
  }
}
