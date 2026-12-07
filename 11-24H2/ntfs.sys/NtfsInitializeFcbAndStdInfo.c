/*
 * XREFs of NtfsInitializeFcbAndStdInfo
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsInitializeFileInDirectory
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsSetTunneledData
 */

void __fastcall NtfsInitializeFcbAndStdInfo(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _DWORD *a8,
        char a9,
        int a10,
        __int64 a11,
        _QWORD *a12)
{
  __int64 v16; // rcx
  char *v17; // rdx
  char v18; // al
  char PreviousMode; // al
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r8
  int v28; // r8d
  unsigned __int64 v29; // rax
  __int64 v30; // r9
  size_t Size; // [rsp+28h] [rbp-120h]
  PVOID v32[12]; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v33[10]; // [rsp+C0h] [rbp-88h] BYREF

  memset(v33, 0, 0x48uLL);
  memset(v32, 0, 0x58uLL);
  if ( a9 )
  {
    goto LABEL_37;
  }
  v16 = *(_QWORD *)(a1 + 104);
  if ( v16 )
  {
    v17 = *(char **)(v16 + 184);
    v18 = *v17;
    if ( !*v17 )
    {
      if ( (v17[2] & 1) != 0 )
      {
LABEL_7:
        v20 = 1716519;
        goto LABEL_8;
      }
      goto LABEL_5;
    }
    if ( v18 == 13 )
    {
      if ( *(_BYTE *)(v16 + 64) || v17[1] != 4 )
      {
        goto LABEL_7;
      }
      goto LABEL_37;
    }
    if ( v18 == 6 )
    {
      v28 = *((_DWORD *)v17 + 4);
      v29 = (unsigned int)(v28 - 10);
      if ( (unsigned int)v29 <= 0x3E )
      {
        v30 = 0x4080000000000003LL;
        if ( _bittest64(&v30, v29) )
        {
          PreviousMode = (v17[2] & 1) == 0;
          goto LABEL_6;
        }
      }
      if ( v28 == 71 && (v17[2] & 1) != 0 )
      {
        goto LABEL_7;
      }
    }
    else if ( v18 == 5 && *((_DWORD *)v17 + 4) == 71 && (v17[2] & 1) != 0 )
    {
      goto LABEL_7;
    }
LABEL_5:
    PreviousMode = *(_BYTE *)(v16 + 64);
    goto LABEL_6;
  }
  PreviousMode = ExGetPreviousMode();
LABEL_6:
  if ( PreviousMode )
  {
    goto LABEL_7;
  }
LABEL_37:
  v20 = 5910823;
LABEL_8:
  v21 = v20 & a7;
  if ( a3 )
  {
    v21 |= 0x10000000u;
  }
  if ( a4 )
  {
    v21 |= 0x20000000u;
  }
  if ( a5 )
  {
    v21 |= 0x800u;
  }
  if ( a6 )
  {
    v21 |= 0x200u;
  }
  *(_DWORD *)(a2 + 176) = v21;
  v22 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( a11 )
  {
    NtfsSetTunneledData(a1, a2, a11);
  }
  else
  {
    *(_QWORD *)(a2 + 128) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  *(_QWORD *)(a2 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_QWORD *)(a2 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_QWORD *)(a2 + 152) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v23 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v24 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( a12 )
  {
    if ( (__int64)*a12 > 0 )
    {
      *(_QWORD *)(a2 + 128) = *a12;
    }
    v25 = a12[1];
    v23 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( v25 > 0 )
    {
      *(_QWORD *)(a2 + 152) = v25;
      v23 = v25;
    }
    v26 = a12[2];
    v24 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( v26 > 0 )
    {
      *(_QWORD *)(a2 + 136) = v26;
      v24 = v26;
    }
    v27 = a12[3];
    if ( v27 > 0 )
    {
      *(_QWORD *)(a2 + 144) = v27;
      v22 = v27;
    }
  }
  *(_QWORD *)(a2 + 192) = v23;
  *(_QWORD *)(a2 + 160) = 0LL;
  *(_QWORD *)(a2 + 168) = 0LL;
  if ( a8 )
  {
    if ( (*a8 & 1) != 0 )
    {
      *(_DWORD *)(a2 + 16) |= 0x400u;
    }
    *(_BYTE *)(a2 + 36) = (*a8 >> 1) & 7;
    *(_BYTE *)(a2 + 37) = (*a8 >> 4) & 3;
    *(_BYTE *)(a2 + 38) = BYTE1(*a8) & 0xF;
  }
  v33[0] = *(_QWORD *)(a2 + 128);
  v33[1] = v24;
  v33[2] = v22;
  v33[3] = v23;
  LODWORD(v33[4]) = *(_DWORD *)(a2 + 176);
  if ( a8 )
  {
    LODWORD(v33[5]) = *a8;
  }
  LODWORD(v33[6]) = *(_DWORD *)(a2 + 264);
  HIDWORD(v33[6]) = *(_DWORD *)(a2 + 280);
  v33[8] = *(_QWORD *)(a2 + 288);
  *(_DWORD *)(a2 + 4) |= 0x800u;
  LODWORD(Size) = 72;
  NtfsCreateAttributeWithValue(a1, a2, 16, 0LL, v33, Size, 0, 0LL, 0, (char *)v32);
  *(_DWORD *)(a2 + 188) = 65537;
  *(_DWORD *)(a2 + 4) |= 8u;
  if ( v32[2] )
  {
    CcUnpinData(v32[2]);
    v32[2] = 0LL;
  }
  if ( v32[5] )
  {
    CcUnpinData(v32[5]);
    v32[5] = 0LL;
  }
  if ( v32[9] )
  {
    CcUnpinData(v32[9]);
  }
}
