/*
 * XREFs of RtlpVirtualPopShadowStack
 * Callers:
 *     RtlpUnwindEpilogue
 *     RtlpxVirtualUnwind
 * Callees:
 *     <none>
 */

void __fastcall RtlpVirtualPopShadowStack(_DWORD *a1, int a2, int a3)
{
  _DWORD *v5; // rbx
  __int64 v6; // rdi
  char *v7; // rdi
  __int64 v8; // rcx
  __int64 Offset; // rdx
  __int64 v10; // rdx

  if ( a2 )
  {
    if ( (a1[12] & 0x100040) == 0x100040 )
    {
      v5 = a1 + 308;
      if ( ((LOWORD(SharedUserData.XState.EnabledFeatures) | LOWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x800) != 0
        && (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) == 0 )
      {
        v6 = (int)a1[312];
        if ( *v5 <= (int)v6 && a1[309] + *v5 >= (int)v6 + a1[313] )
        {
          v7 = (char *)v5 + v6;
          if ( v7 )
          {
            if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
            {
              v8 = *((_QWORD *)v7 + 1);
              if ( (v8 & 0x800) == 0 )
              {
                goto LABEL_3;
              }
              Offset = 576LL;
              if ( (v8 & 4) != 0 )
              {
                Offset = SharedUserData.XState.AllFeatures[2] + 576;
              }
              if ( (v8 & 8) != 0 )
              {
                if ( (SharedUserData.XState.AlignedFeatures & 8) != 0 )
                {
                  LODWORD(Offset) = (Offset + 63) & 0xFFFFFFC0;
                }
                Offset = (unsigned int)(SharedUserData.XState.AllFeatures[3] + Offset);
              }
              if ( (v8 & 0x10) != 0 )
              {
                if ( (SharedUserData.XState.AlignedFeatures & 0x10) != 0 )
                {
                  LODWORD(Offset) = (Offset + 63) & 0xFFFFFFC0;
                }
                Offset = (unsigned int)(SharedUserData.XState.AllFeatures[4] + Offset);
              }
              if ( (v8 & 0x20) != 0 )
              {
                if ( (SharedUserData.XState.AlignedFeatures & 0x20) != 0 )
                {
                  LODWORD(Offset) = (Offset + 63) & 0xFFFFFFC0;
                }
                Offset = (unsigned int)(SharedUserData.XState.AllFeatures[5] + Offset);
              }
              if ( (v8 & 0x40) != 0 )
              {
                if ( (SharedUserData.XState.AlignedFeatures & 0x40) != 0 )
                {
                  LODWORD(Offset) = (Offset + 63) & 0xFFFFFFC0;
                }
                Offset = (unsigned int)(SharedUserData.XState.AllFeatures[6] + Offset);
              }
              if ( (v8 & 0x80u) != 0LL )
              {
                if ( SLOBYTE(SharedUserData.XState.AlignedFeatures) < 0 )
                {
                  LODWORD(Offset) = (Offset + 63) & 0xFFFFFFC0;
                }
                Offset = (unsigned int)(SharedUserData.XState.AllFeatures[7] + Offset);
              }
              if ( (v8 & 0x100) != 0 )
              {
                if ( (SharedUserData.XState.AlignedFeatures & 0x100) != 0 )
                {
                  LODWORD(Offset) = (Offset + 63) & 0xFFFFFFC0;
                }
                Offset = (unsigned int)(SharedUserData.XState.AllFeatures[8] + Offset);
              }
              if ( (v8 & 0x200) != 0 )
              {
                if ( (SharedUserData.XState.AlignedFeatures & 0x200) != 0 )
                {
                  LODWORD(Offset) = (Offset + 63) & 0xFFFFFFC0;
                }
                Offset = (unsigned int)(SharedUserData.XState.AllFeatures[9] + Offset);
              }
              if ( (v8 & 0x400) != 0 )
              {
                if ( (SharedUserData.XState.AlignedFeatures & 0x400) != 0 )
                {
                  LODWORD(Offset) = (Offset + 63) & 0xFFFFFFC0;
                }
                Offset = (unsigned int)(SharedUserData.XState.AllFeatures[10] + Offset);
              }
              if ( (SharedUserData.XState.AlignedFeatures & 0x800) != 0 )
              {
                Offset = ((_DWORD)Offset + 63) & 0xFFFFFFC0;
              }
            }
            else
            {
              Offset = SharedUserData.XState.Features[11].Offset;
            }
            v10 = (__int64)&v7[Offset - 512];
            if ( v10 && (*(_BYTE *)v10 & 1) != 0 )
            {
              *(_QWORD *)(v10 + 8) += (unsigned int)(8 * a2);
            }
          }
        }
      }
    }
  }
LABEL_3:
  if ( a3 )
  {
    if ( (a1[12] & 0x100080) == 0x100080 )
    {
      *(_QWORD *)((char *)a1 + a1[314] + 1232) += (unsigned int)(8 * a3);
    }
  }
}
