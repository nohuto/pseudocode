/*
 * XREFs of RtlpWalkFrameChain
 * Callers:
 *     RtlWalkFrameChain
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     ExRaiseDatatypeMisalignment
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 *     ObGetCurrentIrql
 *     PsWow64GetProcessMachine
 *     RtlInitializeExtendedContext2
 *     RtlpCaptureContext2
 *     RtlpGetEntireXStateAreaLength2
 *     RtlpGetStackLimits
 *     RtlpLookupFunctionEntryForStackWalks
 *     RtlpRemoveArchDisallowedXStateFeatures
 *     RtlpValidateContextFlags2
 *     RtlpWalkWowStack
 *     RtlpxVirtualUnwind
 *     RtlWow64GetCpuAreaInfo
 */

__int64 __fastcall RtlpWalkFrameChain(__int64 a1, unsigned int a2, char a3, unsigned int a4)
{
  unsigned int v5; // ebx
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v7; // rdx
  int v8; // r14d
  ULONG64 v9; // rsi
  int v10; // r15d
  __int64 v11; // r12
  int v12; // eax
  char v13; // r11
  int v14; // ebx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  void *v17; // rsp
  void *v18; // rsp
  bool v19; // di
  struct _KTHREAD *v20; // rbx
  _QWORD *m; // rax
  char *v22; // rsi
  __int64 v23; // r15
  char SameThreadTransientFlags; // cl
  unsigned __int64 v26; // rdi
  int v27; // esi
  _QWORD *v28; // r12
  unsigned __int64 v29; // rbx
  _CONTEXT_EX *v30; // rax
  char v31; // al
  __int64 v32; // r9
  char *v33; // r8
  __int64 v34; // rdx
  unsigned int v35; // r9d
  unsigned int j; // ecx
  __int64 Offset; // r9
  char *v38; // r10
  __int64 v39; // rdx
  unsigned int v40; // r8d
  unsigned int i; // ecx
  char *CurrentStackPointer; // rax
  int v43; // ecx
  struct _KTHREAD *v44; // rsi
  unsigned int v45; // edi
  char v46; // r8
  unsigned __int64 v47; // rax
  char *StackLimit; // rcx
  __m128i *InitialStack; // rdx
  int v50; // r9d
  __int64 v51; // r9
  char *v52; // r10
  __int64 v53; // r8
  unsigned int v54; // edx
  unsigned int k; // ecx
  __int64 v56; // rax
  char *v57; // r8
  __int64 v58; // rdx
  char *v59; // rcx
  char *v60; // rcx
  char *v61; // rax
  unsigned __int64 *v62; // rcx
  __int64 v63; // r8
  unsigned int v64; // eax
  struct _KTHREAD *v65; // rax
  __int64 v66; // [rsp+50h] [rbp-10h]
  _BYTE v67[4]; // [rsp+60h] [rbp+0h] BYREF
  unsigned int v68; // [rsp+64h] [rbp+4h] BYREF
  char v69; // [rsp+68h] [rbp+8h] BYREF
  bool v70; // [rsp+69h] [rbp+9h]
  int v71; // [rsp+6Ch] [rbp+Ch]
  unsigned int v72; // [rsp+70h] [rbp+10h] BYREF
  char *v73; // [rsp+78h] [rbp+18h] BYREF
  int v74; // [rsp+80h] [rbp+20h]
  int v75; // [rsp+84h] [rbp+24h]
  int v76; // [rsp+88h] [rbp+28h]
  char *v77; // [rsp+90h] [rbp+30h] BYREF
  unsigned __int64 v78; // [rsp+98h] [rbp+38h]
  __int64 v79; // [rsp+A0h] [rbp+40h]
  unsigned int v80; // [rsp+A8h] [rbp+48h]
  unsigned int v81; // [rsp+ACh] [rbp+4Ch]
  unsigned int v82; // [rsp+B0h] [rbp+50h]
  __int64 v83; // [rsp+B8h] [rbp+58h]
  _QWORD *n; // [rsp+C0h] [rbp+60h]
  unsigned __int64 v85; // [rsp+C8h] [rbp+68h] BYREF
  unsigned int v86; // [rsp+D0h] [rbp+70h]
  unsigned int v87; // [rsp+D4h] [rbp+74h]
  unsigned int v88; // [rsp+D8h] [rbp+78h]
  __int64 Teb; // [rsp+E0h] [rbp+80h]
  __int64 v90; // [rsp+E8h] [rbp+88h]
  PCONTEXT_EX ContextEx; // [rsp+F0h] [rbp+90h] BYREF
  unsigned __int64 v92; // [rsp+F8h] [rbp+98h]
  __int64 v93; // [rsp+100h] [rbp+A0h]
  __int64 v94; // [rsp+108h] [rbp+A8h]
  char *v95; // [rsp+110h] [rbp+B0h] BYREF
  unsigned __int64 v96; // [rsp+118h] [rbp+B8h] BYREF
  __m128i v97; // [rsp+120h] [rbp+C0h]
  __m128i v98; // [rsp+130h] [rbp+D0h]
  __m128i v99; // [rsp+140h] [rbp+E0h]
  __m128i v100; // [rsp+150h] [rbp+F0h]
  __int64 v101; // [rsp+160h] [rbp+100h] BYREF
  __int64 v102; // [rsp+168h] [rbp+108h] BYREF
  _QWORD v103[3]; // [rsp+170h] [rbp+110h] BYREF
  __int128 v104; // [rsp+188h] [rbp+128h] BYREF
  __int128 v105; // [rsp+198h] [rbp+138h]
  __int128 v106; // [rsp+1A8h] [rbp+148h]

  v81 = a4;
  v82 = a2;
  v94 = a1;
  ContextEx = 0LL;
  v5 = 0;
  v101 = 0LL;
  v102 = 0LL;
  v80 = 0;
  v77 = 0LL;
  v97 = 0LL;
  v98 = 0LL;
  v73 = 0LL;
  n = 0LL;
  v83 = 0LL;
  v70 = 1;
  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->ApcStateIndex == 1 )
  {
    Teb = 0LL;
  }
  else
  {
    Teb = (__int64)CurrentThread->Teb;
  }
  v78 = 0LL;
  v71 = 0;
  v7 = 0LL;
  v90 = 0LL;
  v8 = a3 & 1;
  LODWORD(v93) = v8;
  if ( (a3 & 1) != 0 )
  {
    if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[4].ThreadListHead.Flink) & 0x4000) != 0 )
    {
      v7 = qword_140FC8500;
    }
    v90 = v7;
  }
  v9 = v7 != 0 ? 0x800 : 0;
  v10 = v7 != 0 ? 1048651 : 1048587;
  v11 = v9;
  v68 = 0;
  if ( (int)RtlpValidateContextFlags2(v10, (int *)&v68, &SharedUserData.XState.EnabledFeatures) >= 0 )
  {
    v12 = 1264;
    v13 = v68;
    if ( (v68 & 2) != 0 )
    {
      v63 = 0xFFFFF780000003D8uLL;
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v85 = v9 & (SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures | 0x8000000000000000uLL);
        RtlpRemoveArchDisallowedXStateFeatures(v10, &v85);
        v11 = v85;
      }
      v12 = RtlpGetEntireXStateAreaLength2(v11, v63) + 800;
    }
    v14 = v12 + 32;
    if ( (v13 & 4) == 0 )
    {
      v14 = v12;
    }
    v5 = v14 + 15;
  }
  v15 = v5 + 15LL;
  if ( v15 <= v5 )
  {
    v15 = 0xFFFFFFFFFFFFFF0LL;
  }
  v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
  v17 = alloca(v16);
  v18 = alloca(v16);
  RtlInitializeExtendedContext2((PCONTEXT)v67, v10, &ContextEx, v9);
  RtlpCaptureContext2((__int64)v67);
  v69 = 0;
  if ( !RtlpGetStackLimits(&v73, (unsigned __int64 *)&v77) )
  {
    return 0LL;
  }
  v68 = 0;
  v19 = (a3 & 2) != 0;
  if ( !v8 )
  {
    v64 = 0;
    if ( (dword_140FC61F4 & 1) == 0 )
    {
      v64 = 0x80000000;
    }
    v80 = v64;
  }
  v92 = 0LL;
  v85 = 0LL;
  if ( !v8 )
  {
    v79 = v83;
    v23 = Teb;
LABEL_25:
    v104 = xmmword_141200030;
    *(_QWORD *)&v105 = qword_141200040;
    v67[0] = v19;
    v26 = v78;
    v27 = v71;
    while ( 1 )
    {
      v28 = n;
      v29 = v92;
      v96 = 0LL;
      v95 = 0LL;
      v72 = 0;
      if ( (v92 & 7) != 0 )
      {
        goto LABEL_189;
      }
      if ( v92 < (unsigned __int64)v73 || v92 >= (unsigned __int64)v77 )
      {
        if ( (unsigned __int64)v73 < 0xFFFF800000000000uLL )
        {
          goto LABEL_189;
        }
        CurrentStackPointer = KeGetCurrentStackPointer();
        KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v72, &v95, &v96);
        if ( v72 <= 9 )
        {
          v43 = 929;
          if ( _bittest(&v43, v72) )
          {
            goto LABEL_189;
          }
        }
        v44 = KeGetCurrentThread();
        v45 = v72;
        if ( v72 != 1 )
        {
          if ( (KeGetPcr()->Prcb.DpcRequestSummary & 1) != 0 )
          {
            v60 = (char *)KeGetPcr()->Prcb.DpcStack + 80;
            if ( (unsigned __int64)&v60[-KeDpcStackSize] <= v29 && v29 < (unsigned __int64)v60 )
            {
              v77 = v60;
              v73 = &v60[-KeDpcStackSize];
              v79 = v83;
              v26 = v78;
              v27 = v71;
              goto LABEL_29;
            }
          }
          v45 = v72;
        }
        if ( v45 != 10 && ObGetCurrentIrql() >= 2u )
        {
          v59 = (char *)KeGetPcr()->Prcb.ExceptionStack + 80;
          if ( v29 < (unsigned __int64)v59 && (unsigned __int64)&v59[-(unsigned int)KeExceptionStackSize] <= v29 )
          {
            v77 = v59;
            v73 = &v59[-(unsigned int)KeExceptionStackSize];
            v79 = v83;
            v26 = v78;
            v27 = v71;
            goto LABEL_29;
          }
          v45 = v72;
        }
        v46 = 0;
        v47 = v97.m128i_i64[0];
        if ( v97.m128i_i64[0] )
        {
          InitialStack = (__m128i *)v98.m128i_i64[1];
          StackLimit = (char *)v97.m128i_i64[1];
        }
        else
        {
          v97.m128i_i64[0] = (__int64)v44->StackBase;
          StackLimit = (char *)v44->StackLimit;
          v97.m128i_i64[1] = (__int64)StackLimit;
          v98.m128i_i64[0] = (__int64)v44->KernelStack;
          InitialStack = (__m128i *)v44->InitialStack;
          v98.m128i_i64[1] = (__int64)InitialStack;
          v99 = *(__m128i *)&v44->KernelShadowStackBase;
          v100 = *(__m128i *)&v44->KernelShadowStack;
          v46 = 1;
          v47 = v97.m128i_i64[0];
          v45 = v72;
        }
        if ( v45 > 0xA || (v50 = 1090, !_bittest(&v50, v45)) || !v46 )
        {
          if ( !InitialStack[1].m128i_i64[0] )
          {
            goto LABEL_189;
          }
          v97 = InitialStack[1];
          v98 = InitialStack[2];
          v99 = InitialStack[3];
          v100 = InitialStack[4];
          StackLimit = (char *)_mm_srli_si128(v97, 8).m128i_u64[0];
          v47 = v97.m128i_i64[0];
        }
        v95 = StackLimit;
        v96 = v47;
        if ( v29 < (unsigned __int64)StackLimit || v29 >= v47 )
        {
          goto LABEL_189;
        }
        v73 = StackLimit;
        v77 = (char *)v47;
        v79 = v83;
        v26 = v78;
        v27 = v71;
      }
LABEL_29:
      v30 = (_CONTEXT_EX *)RtlpLookupFunctionEntryForStackWalks(v100.m128i_u64[1], (__int64)&v104);
      if ( __PAIR128__(*((unsigned __int64 *)&v104 + 1), (unsigned __int64)v30) == 0 )
      {
        goto LABEL_189;
      }
      v103[2] = 0LL;
      v103[0] = &v73;
      v103[1] = &v77;
      LODWORD(v66) = 0;
      if ( (int)RtlpxVirtualUnwind(
                  v80,
                  *((__int64 *)&v104 + 1),
                  v100.m128i_u64[1],
                  v30,
                  (PCONTEXT)v67,
                  &v69,
                  &v102,
                  &v101,
                  0LL,
                  (__int64)v103,
                  v66) < 0 )
      {
        goto LABEL_189;
      }
      v31 = v67[0];
      if ( v69 )
      {
        v31 = 0;
      }
      v67[0] = v31;
      if ( v27 == 1 && v68 && v90 && v100.m128i_i64[1] == v90 )
      {
        v86 = 0;
        v74 = 0;
        if ( ((LOWORD(SharedUserData.XState.EnabledFeatures) | LOWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x800) == 0 )
        {
          goto LABEL_150;
        }
        if ( (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) != 0 )
        {
          goto LABEL_150;
        }
        Offset = ContextEx->XState.Offset;
        if ( ContextEx->All.Offset > (int)Offset )
        {
          goto LABEL_150;
        }
        if ( (signed int)(ContextEx->All.Length + ContextEx->All.Offset) < (signed int)(Offset + ContextEx->XState.Length) )
        {
          goto LABEL_150;
        }
        v38 = (char *)ContextEx + Offset;
        if ( !(PCONTEXT_EX)((char *)ContextEx + Offset) )
        {
          goto LABEL_150;
        }
        if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
        {
          v39 = *((_QWORD *)v38 + 1);
          if ( (v39 & 0x800) != 0 )
          {
            v40 = 576;
            v74 = 576;
            for ( i = 2; ; ++i )
            {
              v86 = i;
              if ( i >= 0xB )
              {
                break;
              }
              if ( ((1LL << i) & v39) != 0 )
              {
                if ( ((1LL << i) & SharedUserData.XState.AlignedFeatures) != 0 )
                {
                  v40 = (v40 + 63) & 0xFFFFFFC0;
                  v74 = v40;
                }
                v40 += *(_DWORD *)(4LL * i - 0x87FFFFFF9FCLL);
                v74 = v40;
              }
            }
            if ( (SharedUserData.XState.AlignedFeatures & 0x800) != 0 )
            {
              v40 = (v40 + 63) & 0xFFFFFFC0;
              v74 = v40;
            }
            v56 = (__int64)&v38[v40 - 504];
          }
          else
          {
LABEL_150:
            v56 = 8LL;
          }
          v100.m128i_i64[1] = *(_QWORD *)(*(_QWORD *)v56 - 8LL);
          goto LABEL_36;
        }
        v100.m128i_i64[1] = *(_QWORD *)(*(_QWORD *)&v38[SharedUserData.XState.Features[11].Offset - 504] - 8LL);
      }
LABEL_36:
      if ( !v100.m128i_i64[1] )
      {
        if ( v8 )
        {
          if ( (unsigned __int16)PsWow64GetProcessMachine((__int64)KeGetCurrentThread()->ApcState.Process) == 332
            && *(_BYTE *)(v78 + 43) == 2 )
          {
            v104 = 0LL;
            v105 = 0LL;
            v106 = 0LL;
            if ( (int)RtlWow64GetCpuAreaInfo(*(_QWORD *)(v23 + 5256), v58, (__int64)&v104) >= 0 )
            {
              if ( (v104 & 3) != 0 )
              {
LABEL_133:
                ExRaiseDatatypeMisalignment();
              }
              RtlpWalkWowStack(v94, 0LL, v23, &v68, v82, v81, *(_DWORD *)(v104 + 180), *(_DWORD *)(v104 + 196) - 4);
            }
          }
        }
        goto LABEL_189;
      }
      if ( v27 )
      {
        if ( v27 == 1 )
        {
          if ( v100.m128i_i64[1] > 0x7FFFFFFEFFFFuLL )
          {
            goto LABEL_189;
          }
          if ( v79 && v100.m128i_i64[1] == *(_QWORD *)(v26 + 360) )
          {
            v27 = 2;
            v71 = 2;
            v100.m128i_i64[1] = *(_QWORD *)(v79 + 312);
            v92 = v79 + 320;
            v93 = *(_QWORD *)(v79 + 248);
            ContextEx = *(PCONTEXT_EX *)(v79 + 256);
            v95 = *(char **)(v79 + 264);
            v94 = *(_QWORD *)(v79 + 272);
            v98.m128i_i64[1] = *(_QWORD *)(v79 + 280);
            v99 = *(__m128i *)(v79 + 288);
            v100.m128i_i64[0] = *(_QWORD *)(v79 + 304);
            if ( v90 )
            {
              v87 = 0;
              v75 = 0;
              if ( ((LOWORD(SharedUserData.XState.EnabledFeatures) | LOWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x800) == 0 )
              {
                goto LABEL_174;
              }
              if ( (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) != 0 )
              {
                goto LABEL_174;
              }
              v32 = ContextEx->XState.Offset;
              if ( ContextEx->All.Offset > (int)v32 )
              {
                goto LABEL_174;
              }
              if ( (signed int)(ContextEx->All.Length + ContextEx->All.Offset) < (signed int)(v32
                                                                                            + ContextEx->XState.Length) )
              {
                goto LABEL_174;
              }
              v33 = (char *)ContextEx + v32;
              if ( !(PCONTEXT_EX)((char *)ContextEx + v32) )
              {
                goto LABEL_174;
              }
              if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
              {
                v61 = &v33[SharedUserData.XState.Features[11].Offset - 512];
                goto LABEL_160;
              }
              v34 = *((_QWORD *)v33 + 1);
              if ( (v34 & 0x800) == 0 )
              {
LABEL_174:
                v61 = 0LL;
                goto LABEL_160;
              }
              v35 = 576;
              v75 = 576;
              for ( j = 2; ; ++j )
              {
                v87 = j;
                if ( j >= 0xB )
                {
                  break;
                }
                if ( ((1LL << j) & v34) != 0 )
                {
                  if ( ((1LL << j) & SharedUserData.XState.AlignedFeatures) != 0 )
                  {
                    v35 = (v35 + 63) & 0xFFFFFFC0;
                    v75 = v35;
                  }
                  v35 += *(_DWORD *)(4LL * j - 0x87FFFFFF9FCLL);
                  v75 = v35;
                }
              }
              if ( (SharedUserData.XState.AlignedFeatures & 0x800) != 0 )
              {
                v35 = (v35 + 63) & 0xFFFFFFC0;
                v75 = v35;
              }
              v61 = &v33[v35 - 512];
LABEL_160:
              *(_QWORD *)v61 = 0LL;
            }
            v79 = v28[4];
            v83 = v79;
            v62 = (unsigned __int64 *)v28[5];
            if ( !v62 )
            {
              goto LABEL_189;
            }
            n = (_QWORD *)v28[5];
            v73 = (char *)v92;
            v77 = (char *)*v62;
            goto LABEL_44;
          }
        }
        else
        {
          if ( v27 != 2 )
          {
            goto LABEL_189;
          }
          if ( v100.m128i_i64[1] <= 0x7FFFFFFEFFFFuLL )
          {
            if ( v100.m128i_i64[1] != *(_QWORD *)(v26 + 360) )
            {
              goto LABEL_189;
            }
            Teb = *(_QWORD *)(v26 + 384);
            if ( (Teb & 3) != 0 )
            {
              goto LABEL_133;
            }
            v27 = 1;
            v71 = 1;
            v92 = *(_QWORD *)(Teb + 72);
            v73 = (char *)v92;
            v77 = (char *)v85;
            v79 = v83;
            if ( v83 )
            {
              v26 = *(_QWORD *)(v83 + 208);
              v78 = v26;
            }
            else
            {
              v26 = v78;
            }
          }
        }
        goto LABEL_44;
      }
      if ( v8 )
      {
        if ( v100.m128i_i64[1] < 0xFFFF800000000000uLL )
        {
          if ( v100.m128i_i64[1] > 0x7FFFFFFEFFFFuLL )
          {
            goto LABEL_189;
          }
          if ( v100.m128i_i64[1] != *(_QWORD *)(v26 + 360) )
          {
            goto LABEL_189;
          }
          v27 = 1;
          v71 = 1;
          if ( v79 )
          {
            v26 = *(_QWORD *)(v79 + 208);
            v78 = v26;
            if ( v26 < 0xFFFF800000000000uLL )
            {
              goto LABEL_189;
            }
          }
          if ( v90 )
          {
            LODWORD(v77) = (unsigned int)v77 | 0x100040;
            v88 = 0;
            v76 = 0;
            if ( ((LOWORD(SharedUserData.XState.EnabledFeatures) | LOWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures)) & 0x800) == 0 )
            {
              goto LABEL_153;
            }
            if ( (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) != 0 )
            {
              goto LABEL_153;
            }
            v51 = ContextEx->XState.Offset;
            if ( ContextEx->All.Offset > (int)v51 )
            {
              goto LABEL_153;
            }
            if ( (signed int)(ContextEx->All.Length + ContextEx->All.Offset) < (signed int)(v51
                                                                                          + ContextEx->XState.Length) )
            {
              goto LABEL_153;
            }
            v52 = (char *)ContextEx + v51;
            if ( !(PCONTEXT_EX)((char *)ContextEx + v51) )
            {
              goto LABEL_153;
            }
            if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
            {
              v57 = &v52[SharedUserData.XState.Features[11].Offset - 512];
              goto LABEL_122;
            }
            v53 = *((_QWORD *)v52 + 1);
            if ( (v53 & 0x800) == 0 )
            {
LABEL_153:
              v57 = 0LL;
              goto LABEL_122;
            }
            v54 = 576;
            v76 = 576;
            for ( k = 2; ; ++k )
            {
              v88 = k;
              if ( k >= 0xB )
              {
                break;
              }
              if ( ((1LL << k) & v53) != 0 )
              {
                if ( ((1LL << k) & SharedUserData.XState.AlignedFeatures) != 0 )
                {
                  v54 = (v54 + 63) & 0xFFFFFFC0;
                  v76 = v54;
                }
                v54 += *(_DWORD *)(4LL * k - 0x87FFFFFF9FCLL);
                v76 = v54;
              }
            }
            if ( (SharedUserData.XState.AlignedFeatures & 0x800) != 0 )
            {
              v54 = (v54 + 63) & 0xFFFFFFC0;
              v76 = v54;
            }
            v57 = &v52[v54 - 512];
LABEL_122:
            *(_QWORD *)v57 = 1LL;
            *((_QWORD *)v57 + 1) = __readmsr(0x6A7u);
          }
          v73 = (char *)v92;
          v77 = (char *)v85;
          goto LABEL_44;
        }
        if ( !v68 )
        {
LABEL_44:
          if ( v68 >= v81 )
          {
            *(_QWORD *)(v94 + 8LL * (v68 - v81)) = v100.m128i_i64[1];
          }
          if ( ++v68 >= v82 )
          {
            goto LABEL_189;
          }
        }
      }
      else
      {
        if ( v100.m128i_i64[1] < 0xFFFF800000000000uLL )
        {
          goto LABEL_189;
        }
        if ( !v67[0] )
        {
          goto LABEL_44;
        }
      }
    }
  }
  v20 = KeGetCurrentThread();
  for ( m = v20->InitialStack; (m[1] & 1) != 0; m = (_QWORD *)m[5] )
  {
    ;
  }
  v22 = (char *)(m - 50);
  v78 = (unsigned __int64)(m - 50);
  v23 = Teb;
  if ( !Teb || _bittest16((const signed __int16 *)(Teb + 6126), 8u) )
  {
    return 0LL;
  }
  if ( (unsigned __int16)PsWow64GetProcessMachine((__int64)v20->ApcState.Process) != 332
    || v22[43] == 2
    || *((_WORD *)v22 + 184) != 35
    || (++v68,
        !(unsigned __int8)RtlpWalkWowStack(
                            v94,
                            (unsigned int *)v22 + 90,
                            v23,
                            &v68,
                            v82,
                            v81,
                            *((_DWORD *)v22 + 86),
                            *((_DWORD *)v22 + 96))) )
  {
    v92 = *((_QWORD *)v22 + 48);
    v85 = *(_QWORD *)(v23 + 8);
    if ( v85 <= v92 )
    {
      return 0LL;
    }
    for ( n = v20->InitialStack; (n[1] & 1) != 0; n = (_QWORD *)n[5] )
    {
      ;
    }
    v79 = n[4];
    v83 = v79;
    SameThreadTransientFlags = v20->SameThreadTransientFlags;
    v70 = (SameThreadTransientFlags & 4) != 0;
    v20->SameThreadTransientFlags = SameThreadTransientFlags | 4;
    goto LABEL_25;
  }
LABEL_189:
  if ( v8 )
  {
    if ( !v70 )
    {
      v65 = KeGetCurrentThread();
      v65->SameThreadTransientFlags &= ~4u;
    }
  }
  return v68;
}
