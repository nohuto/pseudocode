/*
 * XREFs of PpmHeteroComputeRelativePerformance
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     KeGetPrcb
 *     KeIsEmptyAffinityEx
 *     KeIsEqualAffinityEx
 */

char PpmHeteroComputeRelativePerformance()
{
  PBOOLEAN v0; // rcx
  unsigned __int64 v1; // rbx
  unsigned __int64 v2; // rax
  char v3; // di
  char v4; // cl
  unsigned __int64 v5; // rbx
  __int64 Prcb; // rax
  PBOOLEAN v7; // r8
  __int64 v8; // rsi
  int v9; // edx
  unsigned __int64 v10; // r9
  unsigned __int8 j; // r8
  char v12; // r9
  unsigned __int8 v13; // dl
  unsigned __int64 v14; // r10
  PBOOLEAN v16; // rax
  unsigned int v17; // ecx
  unsigned __int64 v18; // r11
  PBOOLEAN v19; // rax
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // r9
  __int64 v22; // rax
  unsigned int v23; // r10d
  unsigned __int64 i; // r11
  __int64 v25; // rax
  PBOOLEAN v26; // rax
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // r10
  PBOOLEAN v29; // rax
  unsigned int v30; // edi

  if ( !(unsigned int)KeIsEmptyAffinityEx(&PpmCheckRegistered.Count) )
  {
    if ( (unsigned int)KeIsEqualAffinityEx(&PpmPerfStatesRegistered.Count, &PpmCheckRegistered.Count) )
    {
      if ( PpmPerfDomainCount != 1 )
      {
        v0 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
        v1 = 0LL;
        if ( *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4) != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) )
        {
          do
          {
            v2 = *((_QWORD *)v0 + 60);
            v0 = *(PBOOLEAN *)v0;
            if ( v1 > v2 )
            {
              v2 = v1;
            }
            v1 = v2;
          }
          while ( v0 != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) );
          if ( v2 )
          {
            v3 = 0;
            v4 = 0;
            if ( v2 >= 0x7FFFFFFFFFFFLL )
            {
              _BitScanReverse(&v30, HIDWORD(v2) + 0xFFFF);
              v3 = v30 - 14;
              v4 = v3;
            }
            v5 = v2 >> v4;
            Prcb = KeGetPrcb(0);
            v7 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
            v8 = *(_QWORD *)(Prcb + 35248);
            while ( v7 != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) )
            {
              v20 = *((_QWORD *)v7 + 60);
              v7[488] = 100 * (v20 >> v3) / v5;
              if ( v20 >> v3 == v5 )
              {
                LODWORD(v21) = 0x10000;
              }
              else
              {
                v21 = ((v20 >> v3 << 16) + (v5 >> 1)) / v5;
                if ( v21 <= 1 )
                {
                  LODWORD(v21) = 1;
                }
              }
              v22 = v20 * *(unsigned int *)(v8 + 448);
              v23 = 0;
              for ( i = (v22 << 16) / (*(_QWORD *)(v8 + 480) * (unsigned __int64)*((unsigned int *)v7 + 112));
                    v23 < *((_DWORD *)v7 + 74);
                    ++v23 )
              {
                v25 = *(_QWORD *)(1192LL * v23 + *((_QWORD *)v7 + 39));
                if ( v25 )
                {
                  if ( *(_BYTE *)(v25 + 68) )
                  {
                    *(_DWORD *)(v25 - 760) = i;
                  }
                  *(_DWORD *)(v25 + 64) = v21;
                }
              }
              v7 = *(PBOOLEAN *)v7;
            }
            v9 = PpmPerfDomainCount;
            v10 = 0LL;
            for ( j = 0; v9; ++j )
            {
              v26 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
              v27 = -1LL;
              if ( *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4) == (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) )
              {
                v10 = -1LL;
              }
              else
              {
                do
                {
                  v28 = *((_QWORD *)v26 + 60);
                  if ( v28 > v10 && v27 >= v28 )
                  {
                    v27 = *((_QWORD *)v26 + 60);
                  }
                  v26 = *(PBOOLEAN *)v26;
                }
                while ( v26 != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) );
                v29 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
                v10 = v27;
                do
                {
                  if ( *((_QWORD *)v29 + 60) == v27 )
                  {
                    v29[301] = j;
                    --v9;
                  }
                  v29 = *(PBOOLEAN *)v29;
                }
                while ( v29 != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) );
              }
            }
            v12 = 0;
            PpmHeteroNominalPerformanceClasses = j;
            v13 = 0;
            v14 = 0LL;
            if ( j )
            {
              while ( v13 < j )
              {
                v16 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
                v17 = -1;
                if ( *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4) == (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) )
                {
                  goto LABEL_29;
                }
                do
                {
                  if ( v16[301] == v13 )
                  {
                    v18 = *((unsigned int *)v16 + 113);
                    if ( v18 > v14 && v17 >= (unsigned int)v18 )
                    {
                      v17 = *((_DWORD *)v16 + 113);
                    }
                  }
                  v16 = *(PBOOLEAN *)v16;
                }
                while ( v16 != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) );
                if ( v17 == -1 )
                {
LABEL_29:
                  ++v13;
                  v14 = 0LL;
                }
                else
                {
                  v19 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
                  do
                  {
                    if ( v19[301] == v13 && *((_DWORD *)v19 + 113) == v17 )
                    {
                      v19[302] = v12;
                    }
                    v19 = *(PBOOLEAN *)v19;
                  }
                  while ( v19 != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) );
                  v14 = v17;
                  ++v12;
                }
              }
            }
            PpmHeteroPerformanceClasses = v12;
          }
        }
      }
    }
  }
  return 0;
}
