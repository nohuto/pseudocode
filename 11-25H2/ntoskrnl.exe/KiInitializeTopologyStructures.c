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
  __int64 v12; // rdx
  _DWORD *v13; // rcx
  int v14; // eax
  __int64 v15; // rbx
  _QWORD *v16; // rcx
  unsigned __int16 *v17; // rsi
  unsigned int v18; // eax
  unsigned int v19; // r12d
  unsigned int v20; // eax
  __int64 v21; // rcx
  struct _KPRCB *v22; // rsi
  unsigned int InitialApicId; // edx
  int v24; // r13d
  __int64 v25; // r14
  __int64 ProcessorNode; // rax
  __int64 v27; // rdx
  unsigned __int16 *v28; // rcx
  unsigned __int16 *v29; // rbx
  unsigned int v30; // eax
  _QWORD *v31; // rcx
  int v32; // esi
  __int64 i; // rbx
  unsigned __int16 *v34; // rcx
  unsigned int v35; // eax
  __int64 result; // rax
  __int64 v37; // r10
  __int64 v38; // r11
  __int64 v39; // r8
  ULONG_PTR v40; // rdi
  __int64 v41; // r9
  _DWORD *v42; // rdx
  __int64 v43; // rcx
  bool v44; // [rsp+38h] [rbp-D0h]
  unsigned int v45; // [rsp+3Ch] [rbp-CCh]
  int v46; // [rsp+40h] [rbp-C8h]
  unsigned int v47; // [rsp+44h] [rbp-C4h]
  unsigned int v48; // [rsp+48h] [rbp-C0h]
  __int64 v49; // [rsp+50h] [rbp-B8h]
  _DWORD *v50; // [rsp+58h] [rbp-B0h]
  _DWORD BugCheckParameter3[6]; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD v52[3]; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v53[3]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v54; // [rsp+D8h] [rbp-30h]
  ULONG_PTR v55; // [rsp+E8h] [rbp-20h]
  ULONG_PTR v56; // [rsp+F0h] [rbp-18h]
  __int128 v57; // [rsp+F8h] [rbp-10h]
  __int128 v58; // [rsp+108h] [rbp+0h]
  __int128 v59; // [rsp+118h] [rbp+10h]
  __int128 v60; // [rsp+128h] [rbp+20h]
  _OWORD v61[7]; // [rsp+138h] [rbp+30h] BYREF

  v1 = *(_DWORD *)(BugCheckParameter1 + 36);
  v47 = v1;
  v46 = *(_DWORD *)(BugCheckParameter1 + 212);
  v50 = (_DWORD *)(BugCheckParameter1 + 36);
  v57 = 0LL;
  memset(v52, 0, sizeof(v52));
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  memset(v53, 0, sizeof(v53));
  IsEnabledNoReportingNoInline = Feature_PpmParkEx__private_IsEnabledNoReportingNoInline();
  v4 = 0LL;
  v55 = BugCheckParameter1 + 40720;
  v5 = IsEnabledNoReportingNoInline != 0;
  v56 = BugCheckParameter1 + 40128;
  v44 = IsEnabledNoReportingNoInline != 0;
  *(_QWORD *)&v57 = BugCheckParameter1 + 35856;
  v54 = 0LL;
  if ( IsEnabledNoReportingNoInline )
  {
    *((_QWORD *)&v57 + 1) = BugCheckParameter1 + 47424;
  }
  v6 = *(_DWORD *)(BugCheckParameter1 + 164);
  *((_QWORD *)&v52[0] + 1) = BugCheckParameter1 + 36448;
  BugCheckParameter3[1] = v6;
  *(_QWORD *)&v52[1] = BugCheckParameter1 + 36472;
  v7 = 1LL;
  v8 = *((_QWORD *)&v52[2] + 1);
  if ( v5 )
  {
    v8 = 0LL;
  }
  BugCheckParameter3[0] = 1;
  *((_QWORD *)&v52[2] + 1) = v8;
  BugCheckParameter3[2] = *(_DWORD *)(BugCheckParameter1 + 40652);
  v9 = *(_DWORD *)(BugCheckParameter1 + 40648) * v6;
  v10 = *(_DWORD *)(BugCheckParameter1 + 160) * v6;
  *(_OWORD *)((char *)&v52[1] + 8) = 0LL;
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
    *((_DWORD *)&v61[3] + v12++) = v14;
    *(_DWORD *)((char *)v13 + BugCheckParameter1 - (_QWORD)BugCheckParameter3 + 36376) = *(_DWORD *)(BugCheckParameter1 + 212) & v14;
  }
  while ( v12 < v11 );
  v15 = 1LL;
  do
  {
    v16 = (_QWORD *)*((_QWORD *)v52 + v15);
    if ( v16 )
    {
      *v16 = *(_QWORD *)(BugCheckParameter1 + 200);
    }
    v17 = (unsigned __int16 *)*((_QWORD *)&v54 + v15);
    if ( v17 )
    {
      *(_QWORD *)v17 = 2097153LL;
      memset_0(v17 + 4, 0, 0x100uLL);
      KeAddProcessorAffinityEx(v17, v1);
      v7 = 1LL;
      v4 = 0LL;
    }
    ++v15;
  }
  while ( v15 < v11 );
  v18 = v1;
  v19 = 0;
  memset(v61, 0, 48);
  v20 = v18 != 0 ? KeNumberProcessors_0 : 0;
  v21 = *((_QWORD *)&v53[2] + 1);
  v48 = v20;
  while ( v19 < v20 )
  {
    v58 = 0LL;
    v22 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v19);
    InitialApicId = v22->InitialApicId;
    *(_QWORD *)&v59 = &v22->ModuleProcessorSet;
    *((_QWORD *)&v59 + 1) = &v22->DieProcessorSet;
    *(_QWORD *)&v60 = &v22->PackageProcessorSet;
    v45 = InitialApicId;
    if ( v44 )
    {
      *((_QWORD *)&v60 + 1) = &v22->ComplexProcessorSet;
    }
    *(_QWORD *)&v53[0] = v4;
    *((_QWORD *)&v53[0] + 1) = &v22->CoreProcessorSet;
    v24 = v7;
    if ( v44 )
    {
      v21 = v4;
    }
    *(_QWORD *)&v53[1] = &v22->GroupModuleProcessorSet;
    v49 = v21;
    v25 = v7;
    *((_QWORD *)&v53[2] + 1) = v21;
    *(_OWORD *)((char *)&v53[1] + 8) = 0LL;
    while ( v25 < v11 )
    {
      if ( (InitialApicId & *((_DWORD *)&v61[3] + v25)) == (v46 & *((_DWORD *)&v61[3] + v25)) )
      {
        if ( *((_QWORD *)v61 + v25) == v4 )
        {
          KeGetProcessorNode(v22);
          ProcessorNode = KeGetProcessorNode((struct _KPRCB *)BugCheckParameter1);
          if ( v27 == ProcessorNode )
          {
            *((_QWORD *)v61 + v25) = v22;
          }
        }
        v28 = (unsigned __int16 *)*((_QWORD *)&v54 + v25);
        if ( v28 )
        {
          KeAddProcessorAffinityEx(v28, v19);
          v29 = (unsigned __int16 *)*((_QWORD *)&v58 + v25);
          KeAddProcessorAffinityEx(v29, v47);
          v30 = KeCountSetBitsAffinityEx(v29);
          if ( v30 > BugCheckParameter3[v25] )
          {
            KeBugCheckEx(0x3Eu, (ULONG_PTR)v22, v30, (unsigned int)BugCheckParameter3[v25], v24);
          }
          v7 = 1LL;
          v4 = 0LL;
        }
        v31 = (_QWORD *)*((_QWORD *)v52 + v25);
        InitialApicId = v45;
        if ( v31 )
        {
          if ( *(_KSCHEDULER_SUBNODE **)(BugCheckParameter1 + 192) == v22->SchedulerSubNode )
          {
            *v31 |= v22->GroupSetMember;
            **((_QWORD **)v53 + v25) |= *(_QWORD *)(BugCheckParameter1 + 200);
          }
        }
      }
      v24 += v7;
      v25 += v7;
    }
    v21 = v49;
    v19 += v7;
    v20 = v48;
  }
  v32 = v7;
  for ( i = v7; i < v11; i += v7 )
  {
    v34 = (unsigned __int16 *)*((_QWORD *)&v54 + i);
    if ( v34 )
    {
      v35 = KeCountSetBitsAffinityEx(v34);
      if ( v35 > BugCheckParameter3[i] )
      {
        KeBugCheckEx(0x3Eu, BugCheckParameter1, v35, (unsigned int)BugCheckParameter3[i], v32);
      }
      v7 = 1LL;
    }
    v32 += v7;
  }
  result = KeGetProcessorNode((struct _KPRCB *)BugCheckParameter1);
  v39 = v38;
  v40 = BugCheckParameter1 - result + 47112;
  v41 = 47112 - result;
  v42 = (_DWORD *)(result + 288);
  do
  {
    v43 = *((_QWORD *)v61 + v39);
    if ( *v50 != (_DWORD)v38 )
    {
      if ( v43 )
      {
        result = (__int64)v42 + v41;
        *(_DWORD *)((char *)v42 + v40) = *(_DWORD *)((char *)v42 + v41 + v43);
      }
      else
      {
        result = (unsigned int)*v42;
        *(_DWORD *)((char *)v42 + v40) = result;
        *v42 += v37;
      }
    }
    v39 += v37;
    ++v42;
  }
  while ( v39 < v11 );
  return result;
}
