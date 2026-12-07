/*
 * XREFs of KiTraceLogHeteroRundown
 * Callers:
 *     KeConfigureHeteroProcessors
 *     KiTraceLogControlCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiQueryHeteroSetFromSubNode
 */

unsigned __int64 __fastcall KiTraceLogHeteroRundown(_DWORD *a1)
{
  __int64 v1; // r12
  unsigned __int64 result; // rax
  int v4; // edx
  unsigned int v5; // edi
  __int64 v6; // rax
  unsigned int v7; // ebx
  int v8; // r14d
  __int64 v9; // r13
  int j; // esi
  const CHAR **v11; // r11
  const CHAR *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r11
  char v15; // [rsp+38h] [rbp-D0h] BYREF
  char v16; // [rsp+39h] [rbp-CFh] BYREF
  unsigned int i; // [rsp+3Ch] [rbp-CCh] BYREF
  int v18; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v19; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  const CHAR **v21; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+80h] [rbp-88h]
  _QWORD v26[2]; // [rsp+88h] [rbp-80h]
  _BYTE v27[32]; // [rsp+98h] [rbp-70h] BYREF
  BOOL *v28; // [rsp+B8h] [rbp-50h]
  __int64 v29; // [rsp+C0h] [rbp-48h]
  _QWORD v30[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v31[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v32[2]; // [rsp+E8h] [rbp-20h] BYREF
  BOOL *v33; // [rsp+F8h] [rbp-10h]
  __int64 v34; // [rsp+100h] [rbp-8h]
  char *v35; // [rsp+108h] [rbp+0h]
  __int64 v36; // [rsp+110h] [rbp+8h]
  char *v37; // [rsp+118h] [rbp+10h]
  __int64 v38; // [rsp+120h] [rbp+18h]
  __int128 *v39; // [rsp+128h] [rbp+20h]
  __int64 v40; // [rsp+130h] [rbp+28h]
  char *v41; // [rsp+138h] [rbp+30h]
  __int64 v42; // [rsp+140h] [rbp+38h]
  __int64 *v43; // [rsp+148h] [rbp+40h]
  __int64 v44; // [rsp+150h] [rbp+48h]
  _QWORD v45[5]; // [rsp+158h] [rbp+50h]
  _QWORD v46[7]; // [rsp+180h] [rbp+78h] BYREF

  v1 = 0LL;
  v25 = 0LL;
  result = (unsigned int)KeHeteroSystem;
  v24 = 0LL;
  if ( KeHeteroSystem )
  {
    if ( *a1 > 5u )
    {
      LODWORD(v21) = KeHeteroSystem;
      v28 = (BOOL *)&v21;
      LODWORD(v20) = KeHeteroSystemVirtual;
      v30[0] = &v20;
      i = KeHeteroSystemQos;
      v31[0] = &i;
      v18 = KiEfficiencyClassSystem;
      v32[0] = &v18;
      v29 = 4LL;
      v30[1] = 4LL;
      v31[1] = 4LL;
      v32[1] = 4LL;
      v34 = 4LL;
      v19 = PpmHeteroMultiCoreClassesEnabled != 0;
      v33 = &v19;
      tlgWriteTransfer_EtwWriteTransfer(a1, byte_1400487BD, 0LL, 0LL, 7, v27);
    }
    v4 = KiHgsPlusConfiguration;
    v5 = 0;
    v45[0] = "KHeteroCpuPolicyAll";
    v45[1] = "KHeteroCpuPolicyLarge";
    v45[2] = "KHeteroCpuPolicyLargeOrIdle";
    v45[3] = "KHeteroCpuPolicySmall";
    v45[4] = "KHeteroCpuPolicySmallOrIdle";
    v26[0] = "KHeteroShortRunning";
    v26[1] = "KHeteroLongRunning";
    v46[0] = "KHeteroCpuQosHigh";
    v46[1] = "KHeteroCpuQosMedium";
    v46[2] = "KHeteroCpuQosLow";
    v46[3] = "KHeteroCpuQosMultimedia";
    v46[4] = "KHeteroCpuQosDeadline";
    v46[5] = "KHeteroCpuQosEco";
    result = (unsigned __int64)"KHeteroCpuQosUtility";
    v46[6] = "KHeteroCpuQosUtility";
    for ( i = KiHgsPlusConfiguration; v5 < (unsigned __int16)KiSubNodeCount; ++v5 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)&KiSubNodes + 8LL * v5);
      v20 = v6;
      if ( v6 )
      {
        v7 = 0;
        if ( v4 )
        {
          do
          {
            v8 = 0;
            v21 = (const CHAR **)v46;
            v9 = 0LL;
            do
            {
              for ( j = 0; j < 2; ++j )
              {
                KiQueryHeteroSetFromSubNode(v6, v8, j, v7, (__int64)&v24);
                if ( *a1 > 5u )
                {
                  v12 = *v11;
                  v28 = &v19;
                  v19 = v5;
                  v29 = 4LL;
                  tlgCreate1Sz_char((__int64)v30, v12);
                  tlgCreate1Sz_char((__int64)v31, (const CHAR *)v26[v1]);
                  tlgCreate1Sz_char((__int64)v32, (const CHAR *)v45[KiDynamicHeteroCpuPolicy[v1 + v9]]);
                  v18 = v7;
                  v33 = &v18;
                  v15 = *(_BYTE *)(v13 + v14 + 16548144);
                  v34 = 4LL;
                  v35 = &v15;
                  v16 = *(_BYTE *)(v13 + v14 + 16548160);
                  v37 = &v16;
                  v22 = v24;
                  v39 = &v22;
                  v41 = (char *)&v22 + 8;
                  v23 = v25;
                  v43 = &v23;
                  v36 = 1LL;
                  v38 = 1LL;
                  v40 = 8LL;
                  v42 = 8LL;
                  v44 = 8LL;
                  tlgWriteTransfer_EtwWriteTransfer(a1, &dword_140048854, 0LL, 0LL, 12, v27);
                  v11 = v21;
                }
                v6 = v20;
                ++v1;
              }
              ++v8;
              v9 += 2LL;
              v21 = v11 + 1;
              v1 = 0LL;
            }
            while ( v8 < 7 );
            v4 = i;
            ++v7;
          }
          while ( v7 < i );
        }
      }
      result = (unsigned __int16)KiSubNodeCount;
    }
  }
  return result;
}
