/*
 * XREFs of ValidateSegmentDescriptors
 * Callers:
 *     CreatePhysicalAdapterSegments
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

char __fastcall ValidateSegmentDescriptors(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // r14
  __int64 v6; // rbp
  unsigned int DriverVersion; // edx
  char v8; // r9
  unsigned int v9; // r10d
  unsigned int i; // ebx
  __int64 v11; // rsi
  int *v12; // rdi
  unsigned int v13; // eax
  __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  const wchar_t *v19; // r9
  __int64 v20; // r8
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // [rsp+28h] [rbp-40h]

  v5 = a4;
  v6 = a3;
  DriverVersion = DpiGetDriverVersion(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 216LL));
  v8 = 0;
  v9 = 0;
  for ( i = 0; i < (unsigned int)v6; ++i )
  {
    v11 = i;
    v12 = (int *)(a2 + 104LL * i);
    if ( DriverVersion >= 0x7005 )
    {
      v13 = v12[23];
      if ( v13 > 1 )
      {
        WdLogSingleEntry1(1LL, (unsigned int)v12[23]);
        v18 = (unsigned int)v12[23];
        v19 = L"Too many UEFI Frame Buffer Ranges specified in a segment. Maximum allowed is 1. Driver reported %d";
        WdLogGlobalForLineNumber = 191;
LABEL_23:
        DxgkLogInternalTriageEvent(v16, 0x40000LL, v17, (__int64)v19, v18, 0LL, 0LL, 0LL);
        return 0;
      }
      if ( v13 )
      {
        if ( v8 )
        {
          v20 = i;
          v21 = v9;
          WdLogSingleEntry2(1LL, v9, v20);
          WdLogGlobalForLineNumber = 203;
          DxgkLogInternalTriageEvent(
            v22,
            0x40000LL,
            v23,
            (__int64)L"Only one segment can have UEFI Frame Buffer Ranges, driver reported at segment %d and %d",
            v21,
            v11,
            0LL,
            0LL);
          return 0;
        }
        v8 = 1;
        v9 = i;
      }
    }
    else
    {
      v12[23] = 0;
    }
    v14 = *((_QWORD *)v12 + 2);
    if ( (v14 & 0xFFF) != 0 )
    {
      WdLogSingleEntry2(1LL, i, v14);
      v29 = *((_QWORD *)v12 + 2);
      WdLogGlobalForLineNumber = 219;
      DxgkLogInternalTriageEvent(
        v24,
        0x40000LL,
        v25,
        (__int64)L"Segment %u size (%I64u) must be page aligned",
        i,
        v29,
        0LL,
        0LL);
      return 0;
    }
    v15 = *v12;
    if ( (unsigned int)*v12 >= 0x400000 || (v15 & 2) != 0 )
    {
LABEL_14:
      WdLogSingleEntry1(1LL, i);
      v18 = i;
      v19 = L"Invalid flags specified for segment #%d.\n";
      WdLogGlobalForLineNumber = 235;
      goto LABEL_23;
    }
    if ( (v15 & 0x80u) != 0 )
    {
      if ( (*v12 & 0x300) == 0x300 )
      {
        goto LABEL_14;
      }
    }
    else if ( (v15 & 0x300) != 0 )
    {
      goto LABEL_14;
    }
    if ( (v15 & 0x2000) != 0 && (v15 & 5) != 0 )
    {
      WdLogSingleEntry1(1LL, i);
      v18 = i;
      v19 = L"The Aperture and CpuVisible flags cannot be set when SupportsCpuHostAperture is set. pSegmentDescriptor #%d.\n";
      WdLogGlobalForLineNumber = 243;
      goto LABEL_23;
    }
  }
  if ( (unsigned int)v5 > (unsigned int)v6 )
  {
    WdLogSingleEntry2(1LL, v5, v6);
    WdLogGlobalForLineNumber = 253;
    DxgkLogInternalTriageEvent(
      v27,
      0x40000LL,
      v28,
      (__int64)L"PagingBufferSegmentId (%u) must be less than or equal to the segment count (%u)",
      v5,
      v6,
      0LL,
      0LL);
    return 0;
  }
  return 1;
}
