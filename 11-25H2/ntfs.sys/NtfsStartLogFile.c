/*
 * XREFs of NtfsStartLogFile
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     LfsOpenLogFile
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsStartLogFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r9
  int v8; // ecx
  int v9; // ebx
  NTSTATUS v10; // eax
  signed __int64 v11; // r8
  int v12; // ebx
  bool v13; // zf
  __int64 v14; // rcx
  signed __int64 v15; // rcx
  unsigned __int64 v16; // rax
  UNICODE_STRING v17; // xmm0
  _FILE_OBJECT *v18; // rcx
  char v19; // dl
  int v21; // [rsp+48h] [rbp-49h]
  int v22; // [rsp+60h] [rbp-31h]
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-9h] BYREF
  UNICODE_STRING v24; // [rsp+98h] [rbp+7h] BYREF
  _OWORD v25[2]; // [rsp+A8h] [rbp+17h] BYREF
  __int64 IsPortable; // [rsp+F8h] [rbp+67h] BYREF

  IsPortable = a1;
  DestinationString = 0LL;
  memset(v25, 0, sizeof(v25));
  RtlInitUnicodeString(&DestinationString, L"NTFS");
  v8 = *(_DWORD *)(a3 + 4);
  v9 = 0;
  DWORD1(v25[0]) = 3 - (*(_BYTE *)(a3 + 778) < 3u);
  if ( (dword_140099B74 & 1) != 0 )
  {
    v9 = 64;
  }
  LODWORD(v25[0]) = v9;
  if ( (v8 & 0x2000000) != 0 )
  {
    v9 |= 1u;
    LODWORD(v25[0]) = v9;
  }
  if ( (v8 & 0x10) != 0 )
  {
    v9 |= 2u;
    LODWORD(v25[0]) = v9;
  }
  if ( (v8 & 0x20000000) != 0 )
  {
    v9 |= 4u;
    LODWORD(v25[0]) = v9;
  }
  if ( (dword_140099978 & 0x4001) != 0 || (v8 & 0x4000000) != 0 )
  {
    goto LABEL_15;
  }
  LOBYTE(IsPortable) = 0;
  v10 = RtlCheckPortableOperatingSystem((PBOOLEAN)&IsPortable);
  if ( v10 < 0 )
  {
    if ( v10 == STATUS_NOT_FOUND )
    {
      goto LABEL_16;
    }
    goto LABEL_15;
  }
  if ( (_BYTE)IsPortable )
  {
LABEL_15:
    v9 |= 8u;
    LODWORD(v25[0]) = v9;
  }
LABEL_16:
  if ( (dword_140099978 & 2) != 0 )
  {
    v9 |= 0x20u;
    LODWORD(v25[0]) = v9;
  }
  if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
  {
    v9 |= 0x10u;
    LODWORD(v25[0]) = v9;
  }
  v11 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v12 = v9 | 0x80;
    v13 = *(_BYTE *)(a3 + 778) == 1;
    LODWORD(v25[0]) = v12;
    if ( v13 )
    {
      LODWORD(v25[0]) = v12 | 0x100;
    }
    v14 = *(_QWORD *)(a2 + 24);
    if ( *(_QWORD *)(a2 + 32) < v14 )
    {
      if ( v14 >= *(_QWORD *)(a2 + 464) )
      {
        v14 = *(_QWORD *)(a2 + 464);
      }
      if ( v14 > *(_QWORD *)(a2 + 40) )
      {
        if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
        {
          v7 = *(_QWORD *)(a2 + 464);
          if ( v7 < v14 )
          {
LABEL_34:
            *(_QWORD *)(a2 + 464) = v14;
            goto LABEL_35;
          }
          if ( *(_QWORD *)(a2 + 40) > v14 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v11 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v11 < v7 )
              {
                *(_QWORD *)(a2 + 464) = v11;
              }
              goto LABEL_35;
            }
            goto LABEL_34;
          }
        }
LABEL_35:
        *(_QWORD *)(a2 + 40) = v14;
      }
    }
  }
  *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 24);
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v11 = *(_QWORD *)(a2 + 464);
    v15 = *(_QWORD *)(a2 + 24);
    if ( v11 < v15 )
    {
      goto LABEL_43;
    }
    if ( *(_QWORD *)(a2 + 40) <= v15 )
    {
      goto LABEL_45;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) || v15 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_43:
      v16 = *(_QWORD *)(a2 + 24);
      goto LABEL_44;
    }
    if ( (__int64)((v15 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v11 )
    {
      v16 = (*(_QWORD *)(a2 + 24) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_44:
      *(_QWORD *)(a2 + 464) = v16;
    }
  }
LABEL_45:
  v17 = DestinationString;
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 24);
  v18 = *(_FILE_OBJECT **)(a2 + 280);
  v19 = (*(_DWORD *)(a3 + 4) & 0x40000) != 0;
  v24 = v17;
  *(_DWORD *)(a3 + 2432) = LfsOpenLogFile(
                             v18,
                             (const void **)&v24,
                             v11,
                             v7,
                             *(_QWORD *)(a2 + 24),
                             *(_DWORD *)(a3 + 8000),
                             (__int64)v25,
                             a3,
                             v21,
                             v19,
                             a3,
                             v22,
                             (char **)(a3 + 232),
                             a3 + 4824,
                             a4);
  return SetFlagInterlocked((unsigned int *)(a3 + 4), 0x1000u);
}
