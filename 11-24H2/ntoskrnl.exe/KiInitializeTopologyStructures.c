/*
 * XREFs of KiInitializeTopologyStructures
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     __security_check_cookie
 *     Feature_PpmParkEx__private_IsEnabledNoReportingNoInline
 *     KeAddProcessorAffinityEx
 *     KeBugCheckEx
 *     KeCountSetBitsAffinityEx
 *     KeGetProcessorNode
 *     memset_0
 */

__int64 __fastcall KiInitializeTopologyStructures(ULONG_PTR BugCheckParameter1)
{
  unsigned int v1; // r12d
  int IsEnabledNoReportingNoInline; // eax
  __int64 v4; // r11
  bool v5; // r14
  int v6; // ecx
  __int64 v7; // r10
  __int64 v8; // rax
  int v9; // eax
  int v10; // ecx
  __int64 v11; // r15
  __int64 v12; // r8
  _DWORD *v13; // rdx
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rbx
  _QWORD *v17; // rcx
  unsigned __int16 *v18; // rsi
  unsigned int v19; // eax
  unsigned int v20; // r12d
  unsigned int v21; // eax
  __int64 v22; // rcx
  struct _KPRCB *v23; // rsi
  unsigned int InitialApicId; // edx
  int v25; // r13d
  __int64 v26; // r14
  __int64 ProcessorNode; // rax
  __int64 v28; // rdx
  unsigned __int16 *v29; // rcx
  unsigned __int16 *v30; // rbx
  unsigned int v31; // eax
  _QWORD *v32; // rcx
  int v33; // esi
  __int64 i; // rbx
  unsigned __int16 *v35; // rcx
  unsigned int v36; // eax
  __int64 result; // rax
  __int64 v38; // r10
  __int64 v39; // r11
  __int64 v40; // r8
  ULONG_PTR v41; // rdi
  __int64 v42; // r9
  _DWORD *v43; // rdx
  __int64 v44; // rcx
  bool v45; // [rsp+38h] [rbp-D0h]
  unsigned int v46; // [rsp+3Ch] [rbp-CCh]
  int v47; // [rsp+40h] [rbp-C8h]
  unsigned int v48; // [rsp+44h] [rbp-C4h]
  unsigned int v49; // [rsp+48h] [rbp-C0h]
  __int64 v50; // [rsp+50h] [rbp-B8h]
  _DWORD *v51; // [rsp+58h] [rbp-B0h]
  _DWORD BugCheckParameter3[6]; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD v53[3]; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v54[3]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v55; // [rsp+D8h] [rbp-30h]
  ULONG_PTR v56; // [rsp+E8h] [rbp-20h]
  ULONG_PTR v57; // [rsp+F0h] [rbp-18h]
  __int128 v58; // [rsp+F8h] [rbp-10h]
  __int128 v59; // [rsp+108h] [rbp+0h]
  __int128 v60; // [rsp+118h] [rbp+10h]
  __int128 v61; // [rsp+128h] [rbp+20h]
  _OWORD v62[7]; // [rsp+138h] [rbp+30h] BYREF

  v1 = *(_DWORD *)(BugCheckParameter1 + 36);
  v48 = v1;
  v47 = *(_DWORD *)(BugCheckParameter1 + 212);
  v51 = (_DWORD *)(BugCheckParameter1 + 36);
  v58 = 0LL;
  memset(v53, 0, sizeof(v53));
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  memset(v54, 0, sizeof(v54));
  IsEnabledNoReportingNoInline = Feature_PpmParkEx__private_IsEnabledNoReportingNoInline();
  v4 = 0LL;
  v56 = BugCheckParameter1 + 40720;
  v5 = IsEnabledNoReportingNoInline != 0;
  v57 = BugCheckParameter1 + 40128;
  v45 = IsEnabledNoReportingNoInline != 0;
  *(_QWORD *)&v58 = BugCheckParameter1 + 35856;
  v55 = 0LL;
  if ( IsEnabledNoReportingNoInline )
  {
    *((_QWORD *)&v58 + 1) = BugCheckParameter1 + 47424;
  }
  v6 = *(_DWORD *)(BugCheckParameter1 + 164);
  *((_QWORD *)&v53[0] + 1) = BugCheckParameter1 + 36448;
  BugCheckParameter3[1] = v6;
  *(_QWORD *)&v53[1] = BugCheckParameter1 + 36472;
  v7 = 1LL;
  v8 = *((_QWORD *)&v53[2] + 1);
  if ( v5 )
  {
    v8 = 0LL;
  }
  BugCheckParameter3[0] = 1;
  *((_QWORD *)&v53[2] + 1) = v8;
  BugCheckParameter3[2] = *(_DWORD *)(BugCheckParameter1 + 40652);
  v9 = *(_DWORD *)(BugCheckParameter1 + 40648) * v6;
  v10 = *(_DWORD *)(BugCheckParameter1 + 160) * v6;
  *(_OWORD *)((char *)&v53[1] + 8) = 0LL;
  BugCheckParameter3[3] = v9;
  BugCheckParameter3[4] = v10;
  if ( v5 )
  {
    BugCheckParameter3[5] = *(_DWORD *)(BugCheckParameter1 + 47944);
  }
  v11 = v5 + 5LL;
  v12 = 0LL;
  do
  {
    v13 = &BugCheckParameter3[v12];
    v14 = ~(*v13 - 1);
    v15 = v14 & *(_DWORD *)(BugCheckParameter1 + 212);
    *((_DWORD *)&v62[3] + v12++) = v14;
    *(_DWORD *)((char *)v13 + BugCheckParameter1 - (_QWORD)BugCheckParameter3 + 36376) = v15;
  }
  while ( v12 < v11 );
  v16 = 1LL;
  do
  {
    v17 = (_QWORD *)*((_QWORD *)v53 + v16);
    if ( v17 )
    {
      *v17 = *(_QWORD *)(BugCheckParameter1 + 200);
    }
    v18 = (unsigned __int16 *)*((_QWORD *)&v55 + v16);
    if ( v18 )
    {
      *(_QWORD *)v18 = 2097153LL;
      memset_0(v18 + 4, 0, 0x100uLL);
      KeAddProcessorAffinityEx(v18, v1);
      v7 = 1LL;
      v4 = 0LL;
    }
    ++v16;
  }
  while ( v16 < v11 );
  v19 = v1;
  v20 = 0;
  memset(v62, 0, 48);
  v21 = v19 != 0 ? KeNumberProcessors_0 : 0;
  v22 = *((_QWORD *)&v54[2] + 1);
  v49 = v21;
  while ( v20 < v21 )
  {
    v59 = 0LL;
    v23 = (struct _KPRCB *)KiProcessorBlock[v20];
    InitialApicId = v23->InitialApicId;
    *(_QWORD *)&v60 = &v23->ModuleProcessorSet;
    *((_QWORD *)&v60 + 1) = &v23->DieProcessorSet;
    *(_QWORD *)&v61 = &v23->PackageProcessorSet;
    v46 = InitialApicId;
    if ( v45 )
    {
      *((_QWORD *)&v61 + 1) = &v23->ComplexProcessorSet;
    }
    *(_QWORD *)&v54[0] = v4;
    *((_QWORD *)&v54[0] + 1) = &v23->CoreProcessorSet;
    v25 = v7;
    if ( v45 )
    {
      v22 = v4;
    }
    *(_QWORD *)&v54[1] = &v23->GroupModuleProcessorSet;
    v50 = v22;
    v26 = v7;
    *((_QWORD *)&v54[2] + 1) = v22;
    *(_OWORD *)((char *)&v54[1] + 8) = 0LL;
    while ( v26 < v11 )
    {
      if ( (InitialApicId & *((_DWORD *)&v62[3] + v26)) == (v47 & *((_DWORD *)&v62[3] + v26)) )
      {
        if ( *((_QWORD *)v62 + v26) == v4 )
        {
          KeGetProcessorNode(v23);
          ProcessorNode = KeGetProcessorNode((struct _KPRCB *)BugCheckParameter1);
          if ( v28 == ProcessorNode )
          {
            *((_QWORD *)v62 + v26) = v23;
          }
        }
        v29 = (unsigned __int16 *)*((_QWORD *)&v55 + v26);
        if ( v29 )
        {
          KeAddProcessorAffinityEx(v29, v20);
          v30 = (unsigned __int16 *)*((_QWORD *)&v59 + v26);
          KeAddProcessorAffinityEx(v30, v48);
          v31 = KeCountSetBitsAffinityEx(v30);
          if ( v31 > BugCheckParameter3[v26] )
          {
            KeBugCheckEx(0x3Eu, (ULONG_PTR)v23, v31, (unsigned int)BugCheckParameter3[v26], v25);
          }
          v7 = 1LL;
          v4 = 0LL;
        }
        v32 = (_QWORD *)*((_QWORD *)v53 + v26);
        InitialApicId = v46;
        if ( v32 )
        {
          if ( *(_KSCHEDULER_SUBNODE **)(BugCheckParameter1 + 192) == v23->SchedulerSubNode )
          {
            *v32 |= v23->GroupSetMember;
            **((_QWORD **)v54 + v26) |= *(_QWORD *)(BugCheckParameter1 + 200);
          }
        }
      }
      v25 += v7;
      v26 += v7;
    }
    v22 = v50;
    v20 += v7;
    v21 = v49;
  }
  v33 = v7;
  for ( i = v7; i < v11; i += v7 )
  {
    v35 = (unsigned __int16 *)*((_QWORD *)&v55 + i);
    if ( v35 )
    {
      v36 = KeCountSetBitsAffinityEx(v35);
      if ( v36 > BugCheckParameter3[i] )
      {
        KeBugCheckEx(0x3Eu, BugCheckParameter1, v36, (unsigned int)BugCheckParameter3[i], v33);
      }
      v7 = 1LL;
    }
    v33 += v7;
  }
  result = KeGetProcessorNode((struct _KPRCB *)BugCheckParameter1);
  v40 = v39;
  v41 = BugCheckParameter1 - result + 47112;
  v42 = 47112 - result;
  v43 = (_DWORD *)(result + 288);
  do
  {
    v44 = *((_QWORD *)v62 + v40);
    if ( *v51 != (_DWORD)v39 )
    {
      if ( v44 )
      {
        result = (__int64)v43 + v42;
        *(_DWORD *)((char *)v43 + v41) = *(_DWORD *)((char *)v43 + v42 + v44);
      }
      else
      {
        result = (unsigned int)*v43;
        *(_DWORD *)((char *)v43 + v41) = result;
        *v43 += v38;
      }
    }
    v40 += v38;
    ++v43;
  }
  while ( v40 < v11 );
  return result;
}
