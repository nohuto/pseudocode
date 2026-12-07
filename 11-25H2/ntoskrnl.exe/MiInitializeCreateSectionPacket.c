/*
 * XREFs of MiInitializeCreateSectionPacket
 * Callers:
 *     MiCreateSection
 *     MmCreateCacheManagerSection
 *     MmCreateSectionEx
 * Callees:
 *     Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline
 *     MiHugePagesSupported
 *     MiMakeProtectionMask
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 */

__int64 __fastcall MiInitializeCreateSectionPacket(
        int *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        char a6,
        __int64 a7,
        unsigned __int8 a8,
        ULONG_PTR a9,
        __int64 a10,
        char a11,
        int a12,
        _BYTE *a13)
{
  unsigned int v13; // edi
  int v15; // eax
  __int64 v16; // rdx
  _BYTE *v17; // r8
  unsigned int v18; // ecx
  int ProtectionMask; // eax
  __int64 v20; // r8
  __int64 result; // rax
  unsigned int v22; // ecx
  int v23; // ecx
  int v24; // eax
  int v25; // ecx
  int v26; // ecx
  unsigned int v27; // edi
  int v28; // eax
  char v29; // al
  int v30; // eax
  ULONG **v31; // [rsp+30h] [rbp-18h] BYREF

  v13 = a5;
  if ( (a5 & 0x7F) != 0 )
  {
    return 3221225485LL;
  }
  *((_QWORD *)a1 + 1) = a2;
  *((_QWORD *)a1 + 19) = a3;
  LOBYTE(a3) = a11;
  *((_QWORD *)a1 + 20) = a7;
  a1[42] = a12;
  a1[5] = a5;
  a1[7] = a4;
  *((_BYTE *)a1 + 72) = a11;
  *((_BYTE *)a1 + 24) = a8;
  if ( (a6 & 1) != 0 )
  {
    *a1 |= 0x400u;
  }
  if ( (a6 & 2) != 0 )
  {
    v25 = *a1;
    *a1 = v25 | 1;
    if ( (a6 & 4) != 0 )
    {
      if ( (v25 & 0x2000000) != 0 )
      {
        return 3221227793LL;
      }
      *a1 = v25 | 0x4001;
    }
  }
  if ( (a6 & 0x10) != 0 )
  {
    if ( a11 )
    {
      return 3221225485LL;
    }
    if ( (a5 & 0x2100000) != 0 )
    {
      return 3221225485LL;
    }
    if ( (a5 & 0x11000000) == 0x11000000 )
    {
      return 3221225485LL;
    }
    if ( (a5 & 0x1000000) == 0 )
    {
      return 3221225485LL;
    }
    if ( a8 > 0xEu )
    {
      return 3221225485LL;
    }
    v26 = 20944;
    if ( !_bittest(&v26, a8) )
    {
      return 3221225485LL;
    }
    *a1 |= 0x4000000u;
  }
  if ( (a6 & 0x40) != 0 )
  {
    *a1 |= 0x10000000u;
  }
  v15 = a1[35];
  v16 = a10;
  *((_QWORD *)a1 + 6) = a10;
  a1[35] = v15 ^ ((unsigned __int16)a4 ^ (unsigned __int16)v15) & 0xFFF;
  *((_QWORD *)a1 + 5) = a9;
  if ( (a5 & 0x1100000) == 0x1100000 )
  {
    *a1 |= 0x100u;
    v13 = a5 & 0xFFEFFFFF;
  }
  if ( (v13 & 0x100000) != 0 )
  {
    if ( (v13 & 0x200000) != 0 )
    {
      return 3221225485LL;
    }
    v27 = v13 & 0xFFEFFFFF;
    v28 = *a1 | 0x20;
    *a1 = v28;
    if ( (v27 & 0x400000) != 0 )
    {
      v27 &= ~0x400000u;
      *a1 = v28 | 0x80;
      v29 = 12;
    }
    else
    {
      v29 = 1;
    }
  }
  else
  {
    if ( (v13 & 0x2000000) == 0 )
    {
      goto LABEL_12;
    }
    *a1 |= 0x10u;
    v30 = v13 & 0x400000;
    if ( (v13 & 0x400000) != 0 )
    {
      v13 &= ~0x400000u;
    }
    v29 = v30 != 0 ? 12 : 4;
    v27 = v13 & 0xFDFFFFFF;
  }
  v13 = v27 | 0x1000000;
  *((_BYTE *)a1 + 24) = v29;
LABEL_12:
  v31 = 0LL;
  if ( (v13 & 0x40000) == 0 )
  {
    goto LABEL_13;
  }
  if ( !a9 || a10 )
  {
    return 3221225485LL;
  }
  result = PsReferencePartitionByHandle(a9, 2LL, a3, 'pCMM', &v31);
  if ( (int)result >= 0 )
  {
    if ( *v31 == &MiSystemPartition )
    {
      PsDereferencePartition((__int64)v31, 1883458893LL);
    }
    else
    {
      *((_QWORD *)a1 + 22) = v31;
    }
    *((_QWORD *)a1 + 5) = 0LL;
    v13 &= ~0x40000u;
LABEL_13:
    if ( (v13 & 0x1000000) != 0 )
    {
      if ( (a6 & 8) != 0 )
      {
        *a1 |= 0x40000u;
      }
      if ( (KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle & 1) != 0 )
      {
        *a1 |= 0x240000u;
      }
      if ( (unsigned int)Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline() && (a6 & 0x20) != 0 )
      {
        *a1 |= 0x8000000u;
      }
      if ( (v13 & 0x11000000) == 0x11000000 )
      {
        if ( a1[7] != 2 )
        {
          return 3221225541LL;
        }
        v13 &= ~0x10000000u;
      }
      else
      {
        v23 = *a1;
        v24 = *a1 | 0x200;
        *a1 = v24;
        if ( (v24 & 0x20) != 0 && (MiFlags & 0x8000) != 0 || (MiFlags & 0x80000) != 0 )
        {
          *a1 = v23 | 0x40200;
        }
      }
    }
    else if ( (v13 & 0x10000000) != 0 )
    {
      a1[7] |= 0x200u;
    }
    else if ( (v13 & 0x40000000) != 0 )
    {
      a1[7] |= 0x400u;
    }
    v17 = a13;
    if ( (v13 & 0x20000) == 0 )
    {
      goto LABEL_18;
    }
    if ( !(unsigned int)MiHugePagesSupported() )
    {
      return 3221225659LL;
    }
    if ( v17 && *v17 )
    {
LABEL_18:
      v18 = a1[7];
      a1[4] = v13;
      ProtectionMask = MiMakeProtectionMask(v18, v16, v17);
      a1[8] = ProtectionMask;
      if ( ProtectionMask == -1 )
      {
        return 3221225541LL;
      }
      if ( !v20 )
      {
        return 0LL;
      }
      *((_BYTE *)a1 + 192) = *(_BYTE *)v20;
      a1[49] = *(_DWORD *)(v20 + 4);
      v22 = *(_DWORD *)(v20 + 8);
      if ( v22 <= (unsigned __int16)KeNumberNodes )
      {
        a1[43] = v22;
        if ( (*(_DWORD *)(v20 + 20) & 1) != 0 )
        {
          *a1 |= 0x2000000u;
        }
        return 0LL;
      }
    }
    return 3221225485LL;
  }
  return result;
}
