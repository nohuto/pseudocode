/*
 * XREFs of KeVerifyContextXStateCetU
 * Callers:
 *     KyRaiseException
 *     PspGetSetContextInternal
 * Callees:
 *     KiVerifyContextXStateCetUEnabled
 */

__int64 __fastcall KeVerifyContextXStateCetU(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v6; // r10
  __int64 v7; // r9
  char *v8; // r9
  __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 Offset; // r8
  char *v12; // r8
  __int64 result; // rax
  __int64 v14; // r10
  void *v15; // rax
  __int64 v16; // r9

  if ( (a2[12] & 0x100040) != 0x100040 )
  {
    return 0LL;
  }
  v6 = a2 + 308;
  if ( ((LOWORD(SharedUserData.XState.EnabledFeatures) | LOWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x800) == 0 )
  {
    return 0LL;
  }
  if ( (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) != 0 )
  {
    return 0LL;
  }
  v7 = (int)a2[312];
  if ( *v6 > (int)v7 )
  {
    return 0LL;
  }
  if ( a2[309] + a2[308] < (int)v7 + a2[313] )
  {
    return 0LL;
  }
  v8 = (char *)v6 + v7;
  if ( !v8 )
  {
    return 0LL;
  }
  if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
  {
    v9 = *((_QWORD *)v8 + 1);
    if ( (v9 & 0x800) == 0 )
    {
      return 0LL;
    }
    v10 = 576;
    if ( (v9 & 4) != 0 )
    {
      v10 = SharedUserData.XState.AllFeatures[2] + 576;
    }
    if ( (v9 & 8) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 8) != 0 )
      {
        v10 = (v10 + 63) & 0xFFFFFFC0;
      }
      v10 += SharedUserData.XState.AllFeatures[3];
    }
    if ( (v9 & 0x10) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x10) != 0 )
      {
        v10 = (v10 + 63) & 0xFFFFFFC0;
      }
      v10 += SharedUserData.XState.AllFeatures[4];
    }
    if ( (v9 & 0x20) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x20) != 0 )
      {
        v10 = (v10 + 63) & 0xFFFFFFC0;
      }
      v10 += SharedUserData.XState.AllFeatures[5];
    }
    if ( (v9 & 0x40) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x40) != 0 )
      {
        v10 = (v10 + 63) & 0xFFFFFFC0;
      }
      v10 += SharedUserData.XState.AllFeatures[6];
    }
    if ( (v9 & 0x80u) != 0LL )
    {
      if ( SLOBYTE(SharedUserData.XState.AlignedFeatures) < 0 )
      {
        v10 = (v10 + 63) & 0xFFFFFFC0;
      }
      v10 += SharedUserData.XState.AllFeatures[7];
    }
    if ( (v9 & 0x100) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x100) != 0 )
      {
        v10 = (v10 + 63) & 0xFFFFFFC0;
      }
      v10 += SharedUserData.XState.AllFeatures[8];
    }
    if ( (v9 & 0x200) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x200) != 0 )
      {
        v10 = (v10 + 63) & 0xFFFFFFC0;
      }
      v10 += SharedUserData.XState.AllFeatures[9];
    }
    if ( (v9 & 0x400) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x400) != 0 )
      {
        v10 = (v10 + 63) & 0xFFFFFFC0;
      }
      v10 += SharedUserData.XState.AllFeatures[10];
    }
    if ( (SharedUserData.XState.AlignedFeatures & 0x800) != 0 )
    {
      v10 = (v10 + 63) & 0xFFFFFFC0;
    }
    Offset = v10;
  }
  else
  {
    Offset = SharedUserData.XState.Features[11].Offset;
  }
  v12 = &v8[Offset - 512];
  if ( !v12 )
  {
    return 0LL;
  }
  v14 = (int)a2[312];
  v15 = (void *)__readmsr(0x6A7u);
  *a3 = v15;
  v16 = *(_QWORD *)((char *)a2 + v14 + 1232);
  if ( (*(_DWORD *)(a1 + 116) & 0x100000) != 0 )
  {
    if ( (v16 & 0x800) == 0 )
    {
      *(_QWORD *)((char *)a2 + v14 + 1232) = v16 | 0x800;
      *(_QWORD *)v12 = 1LL;
      *((_QWORD *)v12 + 1) = v15;
      return 0LL;
    }
    result = KiVerifyContextXStateCetUEnabled(v12, v15, (__int64)v12, v16);
    if ( (int)result < 0 )
    {
      return result;
    }
    return 0LL;
  }
  if ( (v16 & 0x800) == 0 )
  {
    return 0LL;
  }
  if ( *(_QWORD *)v12 )
  {
    return 3221227018LL;
  }
  else
  {
    return *((_QWORD *)v12 + 1) != 0LL ? 0xC000060A : 0;
  }
}
