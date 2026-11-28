/*
 * XREFs of NtfsStartLogFile @ 0x1400E346C
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     LfsOpenLogFile @ 0x140289564 (LfsOpenLogFile.c)
 */

__int64 __fastcall NtfsStartLogFile(__int64 a1, __int64 a2, __int64 a3)
{
  signed __int64 v5; // r9
  int v6; // ecx
  int v7; // ebx
  NTSTATUS v8; // eax
  signed __int64 v9; // r8
  int v10; // ebx
  bool v11; // zf
  signed __int64 v12; // rcx
  signed __int64 v13; // rcx
  unsigned __int64 v14; // rax
  _UNICODE_STRING v15; // xmm0
  __int64 v16; // rcx
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-9h] BYREF
  _UNICODE_STRING v19; // [rsp+98h] [rbp+7h] BYREF
  _OWORD v20[2]; // [rsp+A8h] [rbp+17h] BYREF
  __int64 IsPortable; // [rsp+F8h] [rbp+67h] BYREF

  IsPortable = a1;
  DestinationString = 0LL;
  memset(v20, 0, sizeof(v20));
  RtlInitUnicodeString(&DestinationString, L"NTFS");
  v6 = *(_DWORD *)(a3 + 4);
  v7 = 0;
  DWORD1(v20[0]) = 3 - (*(_BYTE *)(a3 + 778) < 3u);
  if ( (dword_140099B74 & 1) != 0 )
    v7 = 64;
  LODWORD(v20[0]) = v7;
  if ( (v6 & 0x2000000) != 0 )
  {
    v7 |= 1u;
    LODWORD(v20[0]) = v7;
  }
  if ( (v6 & 0x10) != 0 )
  {
    v7 |= 2u;
    LODWORD(v20[0]) = v7;
  }
  if ( (v6 & 0x20000000) != 0 )
  {
    v7 |= 4u;
    LODWORD(v20[0]) = v7;
  }
  if ( (dword_140099978 & 0x4001) != 0 || (v6 & 0x4000000) != 0 )
    goto LABEL_15;
  LOBYTE(IsPortable) = 0;
  v8 = RtlCheckPortableOperatingSystem((PBOOLEAN)&IsPortable);
  if ( v8 < 0 )
  {
    if ( v8 == -1073741275 )
      goto LABEL_16;
    goto LABEL_15;
  }
  if ( (_BYTE)IsPortable )
  {
LABEL_15:
    v7 |= 8u;
    LODWORD(v20[0]) = v7;
  }
LABEL_16:
  if ( (dword_140099978 & 2) != 0 )
  {
    v7 |= 0x20u;
    LODWORD(v20[0]) = v7;
  }
  if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
  {
    v7 |= 0x10u;
    LODWORD(v20[0]) = v7;
  }
  LODWORD(v9) = -1;
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v10 = v7 | 0x80;
    v11 = *(_BYTE *)(a3 + 778) == 1;
    LODWORD(v20[0]) = v10;
    if ( v11 )
      LODWORD(v20[0]) = v10 | 0x100;
    v12 = *(_QWORD *)(a2 + 24);
    if ( *(_QWORD *)(a2 + 32) < v12 )
    {
      if ( v12 >= *(_QWORD *)(a2 + 464) )
        v12 = *(_QWORD *)(a2 + 464);
      if ( v12 > *(_QWORD *)(a2 + 40) )
      {
        if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
        {
          v5 = *(_QWORD *)(a2 + 464);
          if ( v5 < v12 )
          {
LABEL_34:
            *(_QWORD *)(a2 + 464) = v12;
            goto LABEL_35;
          }
          if ( *(_QWORD *)(a2 + 40) > v12 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v12 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v9 = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v9 < v5 )
                *(_QWORD *)(a2 + 464) = v9;
              goto LABEL_35;
            }
            goto LABEL_34;
          }
        }
LABEL_35:
        *(_QWORD *)(a2 + 40) = v12;
      }
    }
  }
  *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 24);
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 464);
    v13 = *(_QWORD *)(a2 + 24);
    if ( v9 < v13 )
      goto LABEL_43;
    if ( *(_QWORD *)(a2 + 40) <= v13 )
      goto LABEL_45;
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) || v13 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_43:
      v14 = *(_QWORD *)(a2 + 24);
      goto LABEL_44;
    }
    if ( (__int64)((v13 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v9 )
    {
      v14 = (*(_QWORD *)(a2 + 24) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_44:
      *(_QWORD *)(a2 + 464) = v14;
    }
  }
LABEL_45:
  v15 = DestinationString;
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 24);
  v16 = *(_QWORD *)(a2 + 280);
  v19 = v15;
  *(_DWORD *)(a3 + 2432) = LfsOpenLogFile(
                             v16,
                             (unsigned int)&v19,
                             v9,
                             v5,
                             *(_QWORD *)(a2 + 24),
                             *(_DWORD *)(a3 + 8000),
                             (__int64)v20,
                             a3);
  return SetFlagInterlocked((unsigned int *)(a3 + 4), 0x1000u);
}
