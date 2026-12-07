/*
 * XREFs of ?NotifyInteractionTrackerExpressionProcessingComplete@CExpressionManager@@QEAAXXZ
 * Callers:
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 * Callees:
 *     ??$?RV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@?$_Uhash_compare@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@U?$hash@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@U?$equal_to@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@4@@std@@QEBA_KAEBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$_Find@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@?$_Hash@V?$_Umap_traits@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@V?$_Uhash_compare@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@U?$hash@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@U?$equal_to@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@4@@4@V?$allocator@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@4@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@PEAX@1@AEBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@_K@Z
 *     ?CheckForIdle@CInteractionTracker@@AEAAXXZ
 *     ?SendPendingCallbacks@CInteractionTracker@@AEAAXXZ
 *     ?SetPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@W4TrackerUpdateType@1@@Z
 *     ?SetScale@CInteractionTracker@@AEAAXMW4TrackerUpdateType@1@@Z
 *     ?TryUpdateBoundTrackerInertiaCallbackValues@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@@Z
 *     __security_check_cookie
 *     CChainingHelper::RunForAllAxes__lambda_40b2a6404f1a20f79c4b9feef5831a62___
 *     CChainingHelper::RunForAllAxes__lambda_f3ac08a02e4a7ab098607de630a59e6d___
 *     CChainingHelper::RunForAllAxes__lambda_ff7ff6922ce62528cf9facebf3a4fb75___
 */

void __fastcall CExpressionManager::NotifyInteractionTrackerExpressionProcessingComplete(CExpressionManager *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  CInteractionTrackerBindingManager *v4; // rcx
  unsigned int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rdi
  char v8; // al
  bool v9; // cl
  float v10; // xmm1_4
  int v11; // eax
  float v12; // xmm0_4
  float v13; // xmm1_4
  int v14; // eax
  float v15; // xmm0_4
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 *v18; // r9
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rbx
  char v23; // al
  char v24; // r10
  bool v25; // al
  __int64 v26; // r8
  int v27; // edx
  unsigned __int8 v28; // r10
  char v29; // al
  char v30; // [rsp+20h] [rbp-50h] BYREF
  int v31; // [rsp+24h] [rbp-4Ch] BYREF
  __int64 v32; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v33[3]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v34; // [rsp+48h] [rbp-28h] BYREF
  int v35; // [rsp+50h] [rbp-20h]
  __int64 v36; // [rsp+58h] [rbp-18h] BYREF
  int v37; // [rsp+60h] [rbp-10h]

  v2 = 0;
  if ( *((_DWORD *)this + 70) )
  {
    do
    {
      v3 = *(_QWORD *)(*((_QWORD *)this + 32) + 8LL * v2);
      v4 = *(CInteractionTrackerBindingManager **)(v3 + 640);
      if ( v4 && *(_DWORD *)(v3 + 184) == 2 && (*(_BYTE *)(v3 + 541) & 1) != 0 )
      {
        CInteractionTrackerBindingManager::TryUpdateBoundTrackerInertiaCallbackValues(v4, (CScrollAnimation **)v3);
      }
      v5 = *((_DWORD *)this + 70);
      ++v2;
    }
    while ( v2 < v5 );
    v6 = 0;
    if ( v5 )
    {
      do
      {
        v7 = *(_QWORD *)(*((_QWORD *)this + 32) + 8LL * v6);
        v8 = *(_BYTE *)(v7 + 541);
        v9 = (v8 & 1) != 0 || !*(_QWORD *)(v7 + 640);
        if ( *(_DWORD *)(v7 + 184) )
        {
          if ( v9 )
          {
            CInteractionTracker::CheckForIdle(*(CInteractionTracker **)(*((_QWORD *)this + 32) + 8LL * v6));
LABEL_19:
            if ( !*(_DWORD *)(v7 + 184) )
            {
              if ( (*(_BYTE *)(v7 + 540) & 0x20) == 0 )
              {
                v10 = *(float *)(v7 + 100);
                v11 = *(_DWORD *)(v7 + 96);
                v34 = *(_QWORD *)(v7 + 88);
                v12 = *(float *)(v7 + 88);
                v35 = v11;
                if ( v12 <= v10 )
                {
                  *(float *)&v34 = v10;
                }
                else
                {
                  *(float *)&v34 = v12;
                }
                if ( *(float *)(v7 + 92) <= *(float *)(v7 + 104) )
                {
                  HIDWORD(v34) = *(_DWORD *)(v7 + 104);
                }
                else
                {
                  HIDWORD(v34) = *(_DWORD *)(v7 + 92);
                }
                v35 = 0;
                CInteractionTracker::SetPosition(v7, (__int64)&v34, 0);
              }
              if ( !*(_DWORD *)(v7 + 184) )
              {
                if ( (*(_BYTE *)(v7 + 540) & 0x20) == 0 )
                {
                  v13 = *(float *)(v7 + 112);
                  v14 = *(_DWORD *)(v7 + 96);
                  v36 = *(_QWORD *)(v7 + 88);
                  v15 = *(float *)(v7 + 88);
                  v37 = v14;
                  if ( v13 <= v15 )
                  {
                    *(float *)&v36 = v13;
                  }
                  else
                  {
                    *(float *)&v36 = v15;
                  }
                  if ( *(float *)(v7 + 116) <= *(float *)(v7 + 92) )
                  {
                    HIDWORD(v36) = *(_DWORD *)(v7 + 116);
                  }
                  else
                  {
                    HIDWORD(v36) = *(_DWORD *)(v7 + 92);
                  }
                  v37 = 0;
                  CInteractionTracker::SetPosition(v7, (__int64)&v36, 0);
                }
                if ( !*(_DWORD *)(v7 + 184) )
                {
                  if ( (*(_BYTE *)(v7 + 540) & 0x20) == 0 )
                  {
                    CInteractionTracker::SetScale(v7, fmaxf(*(float *)(v7 + 144), *(float *)(v7 + 148)), 0);
                  }
                  if ( !*(_DWORD *)(v7 + 184) && (*(_BYTE *)(v7 + 540) & 0x20) == 0 )
                  {
                    CInteractionTracker::SetScale(v7, fminf(*(float *)(v7 + 144), *(float *)(v7 + 152)), 0);
                  }
                }
              }
            }
            goto LABEL_12;
          }
        }
        else if ( v9 )
        {
          goto LABEL_19;
        }
        if ( (v8 & 8) != 0 )
        {
          goto LABEL_19;
        }
LABEL_12:
        *(_BYTE *)(v7 + 541) &= ~8u;
        if ( *(_QWORD *)(v7 + 232) )
        {
          if ( *(_QWORD *)(v7 + 312) )
          {
            v16 = (*(_QWORD *)(v7 + 304) >> 1) & (*(_QWORD *)(v7 + 296) - 1LL);
            v17 = std::_Uhash_compare<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::hash<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>,std::equal_to<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>>::operator()<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>(
                    v16,
                    (__int64 *)(*(_QWORD *)(*(_QWORD *)(v7 + 288) + 8 * v16) + 8 * (*(_QWORD *)(v7 + 304) & 1LL)));
            v19 = std::_Hash<std::_Umap_traits<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::unique_ptr<CChainingHelper>,std::_Uhash_compare<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::hash<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>,std::equal_to<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>>,std::allocator<std::pair<wil::com_ptr_t<CManipulation,wil::err_returncode_policy> const,std::unique_ptr<CChainingHelper>>>,0>>::_Find<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>(
                    (_QWORD *)(v7 + 216),
                    v18,
                    v17);
            if ( v19 != *(_QWORD *)(v7 + 224) )
            {
              v22 = *(_QWORD *)(v19 + 24);
              if ( v22 )
              {
                v23 = *(_BYTE *)(v22 + 36);
                if ( (v23 & 1) != 0 )
                {
                  v24 = *(_BYTE *)v22;
                  LOBYTE(v21) = 0;
                  v25 = 0;
                  v31 = 0;
                  LOBYTE(v20) = 0;
                  v30 = 0;
                  v26 = 0LL;
                  v27 = 0;
                  if ( (v24 & 1) != 0 )
                  {
                    v26 = *(unsigned int *)(v22 + 4);
                    LOBYTE(v21) = 1;
                    v25 = (v24 & 2) != 0;
                    v31 = v26;
                    v30 = v25;
                    v20 = v25;
                    v27 = v26;
                  }
                  v28 = *(_BYTE *)(v22 + 12);
                  if ( (v28 & 1) != 0 )
                  {
                    v20 = v28;
                    v27 = *(_DWORD *)(v22 + 16) | v26;
                    LOBYTE(v21) = 1;
                    v31 = v27;
                    LOBYTE(v20) = v25 || (v28 & 2) != 0;
                    v30 = v20;
                  }
                  v29 = *(_BYTE *)(v22 + 24);
                  if ( (v29 & 1) != 0 )
                  {
                    LOBYTE(v21) = 1;
                    v31 = *(_DWORD *)(v22 + 28) | v27;
                    v30 = v20 | ((v29 & 2) != 0);
                  }
                  if ( (_BYTE)v21 )
                  {
                    v33[0] = v22;
                    v33[1] = &v30;
                    v33[2] = &v31;
                    CChainingHelper::RunForAllAxes__lambda_40b2a6404f1a20f79c4b9feef5831a62___(v20, (__int64)v33);
                  }
                  else
                  {
                    v32 = v22;
                    CChainingHelper::RunForAllAxes__lambda_ff7ff6922ce62528cf9facebf3a4fb75___(v20, &v32, v26, v21);
                  }
                  v23 = *(_BYTE *)(v22 + 36) & 0xFE;
                  *(_BYTE *)(v22 + 36) = v23;
                }
                if ( (v23 & 2) != 0 )
                {
                  v32 = v22;
                  CChainingHelper::RunForAllAxes__lambda_f3ac08a02e4a7ab098607de630a59e6d___(v20, &v32);
                  *(_BYTE *)(v22 + 36) &= ~2u;
                }
              }
            }
          }
        }
        CInteractionTracker::SendPendingCallbacks((CInteractionTracker *)v7);
        ++v6;
      }
      while ( v6 < *((_DWORD *)this + 70) );
    }
  }
}
