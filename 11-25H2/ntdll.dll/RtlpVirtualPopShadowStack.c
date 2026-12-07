/*
 * XREFs of RtlpVirtualPopShadowStack
 * Callers:
 *     RtlpUnwindEpilogue
 *     RtlpUnwindPrologue
 *     RtlpxVirtualUnwind
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpVirtualPopShadowStack(_DWORD *a1)
{
  __int64 result; // rax
  _DWORD *v2; // r8
  __int64 v3; // r9
  char *v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // edx
  __int64 Offset; // rax

  result = a1[12] & 0x100040;
  if ( (_DWORD)result == 1048640 )
  {
    v2 = a1 + 308;
    result = (unsigned int)(LODWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) | LODWORD(SharedUserData.XState.EnabledFeatures));
    if ( ((LOWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) | LOWORD(SharedUserData.XState.EnabledFeatures)) & 0x800) != 0
      && (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) == 0 )
    {
      v3 = (int)a1[312];
      if ( *v2 <= (int)v3 && a1[309] + a1[308] >= (int)v3 + a1[313] )
      {
        v4 = (char *)v2 + v3;
        if ( (_DWORD *)((char *)v2 + v3) )
        {
          if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
          {
            v5 = *((_QWORD *)v4 + 1);
            if ( (v5 & 0x800) == 0 )
            {
              return result;
            }
            v6 = 576;
            if ( (v5 & 4) != 0 )
            {
              v6 = SharedUserData.XState.AllFeatures[2] + 576;
            }
            if ( (v5 & 8) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 8) != 0 )
              {
                v6 = (v6 + 63) & 0xFFFFFFC0;
              }
              v6 += SharedUserData.XState.AllFeatures[3];
            }
            if ( (v5 & 0x10) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x10) != 0 )
              {
                v6 = (v6 + 63) & 0xFFFFFFC0;
              }
              v6 += SharedUserData.XState.AllFeatures[4];
            }
            if ( (v5 & 0x20) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x20) != 0 )
              {
                v6 = (v6 + 63) & 0xFFFFFFC0;
              }
              v6 += SharedUserData.XState.AllFeatures[5];
            }
            if ( (v5 & 0x40) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x40) != 0 )
              {
                v6 = (v6 + 63) & 0xFFFFFFC0;
              }
              v6 += SharedUserData.XState.AllFeatures[6];
            }
            if ( (v5 & 0x80u) != 0LL )
            {
              if ( SLOBYTE(SharedUserData.XState.AlignedFeatures) < 0 )
              {
                v6 = (v6 + 63) & 0xFFFFFFC0;
              }
              v6 += SharedUserData.XState.AllFeatures[7];
            }
            if ( (v5 & 0x100) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x100) != 0 )
              {
                v6 = (v6 + 63) & 0xFFFFFFC0;
              }
              v6 += SharedUserData.XState.AllFeatures[8];
            }
            if ( (v5 & 0x200) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x200) != 0 )
              {
                v6 = (v6 + 63) & 0xFFFFFFC0;
              }
              v6 += SharedUserData.XState.AllFeatures[9];
            }
            if ( (v5 & 0x400) != 0 )
            {
              if ( (SharedUserData.XState.AlignedFeatures & 0x400) != 0 )
              {
                v6 = (v6 + 63) & 0xFFFFFFC0;
              }
              v6 += SharedUserData.XState.AllFeatures[10];
            }
            if ( (SharedUserData.XState.AlignedFeatures & 0x800) != 0 )
            {
              v6 = (v6 + 63) & 0xFFFFFFC0;
            }
            Offset = v6;
          }
          else
          {
            Offset = SharedUserData.XState.Features[11].Offset;
          }
          result = (__int64)&v4[Offset - 512];
          if ( result )
          {
            if ( (*(_BYTE *)result & 1) != 0 )
            {
              *(_QWORD *)(result + 8) += 8LL;
            }
          }
        }
      }
    }
  }
  return result;
}
