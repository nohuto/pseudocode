/*
 * XREFs of RtlpMergeContextXState
 * Callers:
 *     RtlCaptureContext2
 * Callees:
 *     <none>
 */

char *__fastcall RtlpMergeContextXState(_DWORD *a1, __int64 a2)
{
  char *result; // rax
  char *v3; // r11
  __int64 v5; // r9
  char *v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // ecx
  __int64 Offset; // rax
  __int64 v10; // rcx

  result = (char *)(a1 + 308);
  v3 = (char *)a1 + (int)a1[312];
  if ( ((LOWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) | LOWORD(SharedUserData.XState.EnabledFeatures)) & 0x800) != 0
    && (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) == 0 )
  {
    v5 = (int)a1[312];
    if ( *(_DWORD *)result <= (int)v5 && a1[309] + *(_DWORD *)result >= (int)v5 + a1[313] )
    {
      v6 = &result[v5];
      if ( &result[v5] )
      {
        if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
        {
          v7 = *((_QWORD *)v6 + 1);
          if ( (v7 & 0x800) == 0 )
          {
            return result;
          }
          v8 = 576;
          if ( (v7 & 4) != 0 )
          {
            v8 = SharedUserData.XState.AllFeatures[2] + 576;
          }
          if ( (v7 & 8) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 8) != 0 )
            {
              v8 = (v8 + 63) & 0xFFFFFFC0;
            }
            v8 += SharedUserData.XState.AllFeatures[3];
          }
          if ( (v7 & 0x10) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x10) != 0 )
            {
              v8 = (v8 + 63) & 0xFFFFFFC0;
            }
            v8 += SharedUserData.XState.AllFeatures[4];
          }
          if ( (v7 & 0x20) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x20) != 0 )
            {
              v8 = (v8 + 63) & 0xFFFFFFC0;
            }
            v8 += SharedUserData.XState.AllFeatures[5];
          }
          if ( (v7 & 0x40) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x40) != 0 )
            {
              v8 = (v8 + 63) & 0xFFFFFFC0;
            }
            v8 += SharedUserData.XState.AllFeatures[6];
          }
          if ( (v7 & 0x80u) != 0LL )
          {
            if ( SLOBYTE(SharedUserData.XState.AlignedFeatures) < 0 )
            {
              v8 = (v8 + 63) & 0xFFFFFFC0;
            }
            v8 += SharedUserData.XState.AllFeatures[7];
          }
          if ( (v7 & 0x100) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x100) != 0 )
            {
              v8 = (v8 + 63) & 0xFFFFFFC0;
            }
            v8 += SharedUserData.XState.AllFeatures[8];
          }
          if ( (v7 & 0x200) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x200) != 0 )
            {
              v8 = (v8 + 63) & 0xFFFFFFC0;
            }
            v8 += SharedUserData.XState.AllFeatures[9];
          }
          if ( (v7 & 0x400) != 0 )
          {
            if ( (SharedUserData.XState.AlignedFeatures & 0x400) != 0 )
            {
              v8 = (v8 + 63) & 0xFFFFFFC0;
            }
            v8 += SharedUserData.XState.AllFeatures[10];
          }
          if ( (SharedUserData.XState.AlignedFeatures & 0x800) != 0 )
          {
            v8 = (v8 + 63) & 0xFFFFFFC0;
          }
          Offset = v8;
        }
        else
        {
          Offset = SharedUserData.XState.Features[11].Offset;
        }
        result = &v6[Offset - 512];
        if ( result )
        {
          v10 = *((_QWORD *)v3 + 154);
          if ( a2 )
          {
            *((_QWORD *)v3 + 154) = v10 | 0x800;
            *(_QWORD *)result = 1LL;
            *((_QWORD *)result + 1) = a2;
          }
          else
          {
            *((_QWORD *)v3 + 154) = v10 & 0xFFFFFFFFFFFFF7FFuLL;
            *(_QWORD *)result = 0LL;
            *((_QWORD *)result + 1) = 0LL;
          }
        }
      }
    }
  }
  return result;
}
