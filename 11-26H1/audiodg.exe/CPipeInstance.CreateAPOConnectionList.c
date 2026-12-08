/*
 * XREFs of ?CreateAPOConnectionList@CPipeInstance@@AEAAJXZ
 * Callers:
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ??0CConnectionInstance@@QEAA@PEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@_KW4AUDIO_DIRECTION@@PEAVCProcessNode@@4@Z
 *     ??0CConnectionInstance@@QEAA@PEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@W4AUDIO_DIRECTION@@PEAVCProcessNode@@3@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$CComPtr@UIDeviceGraphObjectCache@@@ATL@@QEAAPEAUIDeviceGraphObjectCache@@PEAU2@@Z
 *     ??_GCConnectionInstance@@QEAAPEAXI@Z
 *     ?AddHead@?$CAtlList@PEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@V?$CElementTraits@PEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@AEBQEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@2@@Z
 *     ?AddHead@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCConnectionInstance@@@Z
 *     ?AddTail@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCConnectionInstance@@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetFreeNode@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@AEAAXXZ
 *     ?GetLoopbackConnection@CPipeInstance@@QEBAPEBVCConnectionInstance@@_N@Z
 *     ?GetMixSplitConnection_Internal@CPipeInstance@@AEBAPEBVCConnectionInstance@@W4MSC_PREFERENCE@1@@Z
 *     ?GetSecondaryLoopbackConnection@CPipeInstance@@QEBAPEBVCConnectionInstance@@XZ
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPipeInstance::CreateAPOConnectionList(CPipeInstance *this)
{
  __int64 v2; // rax
  __int64 **v3; // rdx
  __int64 v4; // r13
  __int64 **v5; // rsi
  int v6; // eax
  struct IAudioMediaType *v7; // rdx
  __int64 **v8; // rax
  __int64 **v9; // rsi
  __int64 **v10; // r14
  int v11; // eax
  struct IAudioMediaType *v12; // rdx
  __int64 *v13; // rcx
  __int64 *v14; // rax
  __int64 **v15; // rax
  __int64 **v16; // r12
  CConnectionInstance *v17; // rsi
  int v18; // eax
  __int64 v19; // r14
  __int64 v20; // rcx
  __int64 **v21; // rax
  __int64 **v22; // r14
  __int64 *v23; // rcx
  __int64 *v24; // rax
  char *v25; // rsi
  __int64 v26; // r12
  __int64 *v27; // rcx
  __int64 v28; // rax
  int v29; // ecx
  CConnectionInstance *v30; // rax
  __int64 v31; // rdx
  __int64 **v32; // rax
  __int64 **v33; // rsi
  __int64 **v34; // rax
  __int64 v35; // rdx
  CConnectionInstance *v36; // rdi
  __int64 *v37; // r14
  __int64 *v38; // rcx
  __int64 *v39; // rax
  __int64 **v40; // rax
  unsigned int v41; // edi
  __int64 result; // rax
  bool v43; // zf
  CPipeInstance *v44; // rcx
  __int64 MixSplitConnection_Internal; // rax
  unsigned __int64 v46; // rsi
  __int64 v47; // rdx
  __int64 **v48; // rcx
  __int64 **v49; // rax
  __int64 **v50; // rsi
  unsigned __int64 v51; // r14
  __int64 v52; // rdx
  __int64 **v53; // rcx
  int v54; // [rsp+40h] [rbp-88h] BYREF
  int v55; // [rsp+44h] [rbp-84h] BYREF
  int v56; // [rsp+48h] [rbp-80h] BYREF
  int v57; // [rsp+4Ch] [rbp-7Ch] BYREF
  int v58; // [rsp+50h] [rbp-78h] BYREF
  int v59; // [rsp+54h] [rbp-74h] BYREF
  int v60; // [rsp+58h] [rbp-70h] BYREF
  int v61; // [rsp+5Ch] [rbp-6Ch] BYREF
  int v62; // [rsp+60h] [rbp-68h] BYREF
  int v63; // [rsp+64h] [rbp-64h] BYREF
  int pExceptionObject; // [rsp+68h] [rbp-60h] BYREF
  int v65; // [rsp+6Ch] [rbp-5Ch] BYREF
  __int64 v66; // [rsp+70h] [rbp-58h]
  long *v67; // [rsp+78h] [rbp-50h] BYREF
  ATL::CAtlException *v68; // [rsp+80h] [rbp-48h] BYREF
  int v69; // [rsp+D0h] [rbp+8h]
  CConnectionInstance *v70; // [rsp+D8h] [rbp+10h] BYREF
  __int64 **v71; // [rsp+E0h] [rbp+18h] BYREF
  __int64 **v72; // [rsp+E8h] [rbp+20h] BYREF

  try
  {
    v66 = 0LL;
    v70 = 0LL;
    v2 = *((_QWORD *)this + 3);
    if ( !v2 )
    {
      v54 = -2005139408;
      throw (long *)&v54;
    }
    v3 = *(__int64 ***)(v2 + 8);
    v71 = v3;
    v4 = *(_QWORD *)(v2 + 16);
    if ( *(_QWORD *)this )
    {
      v43 = *((_DWORD *)this + 30) == 0;
      v44 = *(CPipeInstance **)this;
      if ( v43 )
      {
        MixSplitConnection_Internal = CPipeInstance::GetMixSplitConnection_Internal((__int64)v44, 0);
      }
      else
      {
        MixSplitConnection_Internal = (__int64)CPipeInstance::GetLoopbackConnection(v44, 0);
      }
      v46 = *(_QWORD *)(MixSplitConnection_Internal + 8);
      v48 = (__int64 **)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
      v72 = v48;
      if ( !v48
        || (v70 = (CConnectionInstance *)CConnectionInstance::CConnectionInstance(
                                           (__int64)v48,
                                           v47,
                                           *((_QWORD *)this + 30),
                                           v46,
                                           *(_DWORD *)(v4 + 24),
                                           v4)) == 0LL )
      {
        v57 = -2147024882;
        throw (long *)&v57;
      }
      v49 = (__int64 **)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
      v50 = v49;
      if ( !v49 )
      {
        v56 = -2147024882;
        throw (long *)&v56;
      }
      *v49 = 0LL;
      v49[1] = 0LL;
      v49[2] = 0LL;
      v49[3] = 0LL;
      v49[4] = 0LL;
      *((_DWORD *)v49 + 10) = 10;
      v72 = v49;
      ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddHead(v49, &v70);
      ATL::CAtlList<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *,ATL::CElementTraits<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *>>::AddHead(
        (_QWORD *)this + 8,
        &v72);
      v70 = 0LL;
      if ( *((_DWORD *)this + 3) || !*((_BYTE *)this + 316) )
      {
        goto LABEL_14;
      }
      v51 = *((_QWORD *)CPipeInstance::GetSecondaryLoopbackConnection(*(CPipeInstance **)this) + 1);
      v53 = (__int64 **)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
      v72 = v53;
      if ( !v53
        || (v70 = (CConnectionInstance *)CConnectionInstance::CConnectionInstance(
                                           (__int64)v53,
                                           v52,
                                           *((_QWORD *)this + 30),
                                           v51,
                                           *(_DWORD *)(v4 + 24),
                                           v4)) == 0LL )
      {
        v55 = -2147024882;
        throw (long *)&v55;
      }
      ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddTail(v50, (__int64 *)&v70);
    }
    else
    {
      if ( !*((_DWORD *)this + 2) )
      {
        goto LABEL_15;
      }
      v5 = (__int64 **)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
      v72 = v5;
      if ( !v5 )
      {
        v60 = -2147024882;
        throw (long *)&v60;
      }
      v6 = *(_DWORD *)(v4 + 24);
      v7 = (struct IAudioMediaType *)*((_QWORD *)this + 30);
      v5[6] = 0LL;
      v5[7] = 0LL;
      v5[8] = 0LL;
      *v5 = 0LL;
      v5[1] = (__int64 *)-1LL;
      *((_DWORD *)v5 + 4) = v6;
      v5[3] = (__int64 *)v4;
      v5[4] = 0LL;
      *((_DWORD *)v5 + 10) = 0;
      ATL::CComPtr<IDeviceGraphObjectCache>::operator=(v5 + 6, v7);
      v5[8] = (__int64 *)-1LL;
      v70 = (CConnectionInstance *)v5;
      v8 = (__int64 **)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v8;
      if ( !v8 )
      {
        v59 = -2147024882;
        throw (long *)&v59;
      }
      *v8 = 0LL;
      v8[1] = 0LL;
      v8[2] = 0LL;
      v8[3] = 0LL;
      v8[4] = 0LL;
      *((_DWORD *)v8 + 10) = 10;
      v72 = v8;
      ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddHead(v8, &v70);
      ATL::CAtlList<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *,ATL::CElementTraits<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *>>::AddHead(
        (_QWORD *)this + 8,
        &v72);
      ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddHead(
        (_QWORD *)this + 31,
        &v70);
      v70 = 0LL;
      if ( *((_DWORD *)this + 3) || !*((_BYTE *)this + 316) )
      {
LABEL_14:
        v3 = v71;
LABEL_15:
        while ( v3 )
        {
          v71 = (__int64 **)v3[1];
          v16 = (__int64 **)v3[2];
          v72 = v16;
          v17 = (CConnectionInstance *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
          v70 = v17;
          if ( !v17 )
          {
            v70 = 0LL;
            v62 = -2147024882;
            throw (long *)&v62;
          }
          v18 = *((_DWORD *)v16 + 6);
          v19 = *((_QWORD *)this + 30);
          *((_QWORD *)v17 + 6) = 0LL;
          *((_QWORD *)v17 + 7) = 0LL;
          *((_QWORD *)v17 + 8) = 0LL;
          *(_QWORD *)v17 = 1LL;
          *((_QWORD *)v17 + 1) = 0LL;
          *((_DWORD *)v17 + 4) = v18;
          *((_QWORD *)v17 + 3) = v16;
          *((_QWORD *)v17 + 4) = v4;
          *((_DWORD *)v17 + 10) = 0;
          if ( v19 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
            v20 = *((_QWORD *)v17 + 6);
            if ( v20 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
            }
            *((_QWORD *)v17 + 6) = v19;
          }
          v70 = v17;
          v21 = (__int64 **)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
          v22 = v21;
          if ( !v21 )
          {
            v61 = -2147024882;
            throw (long *)&v61;
          }
          *v21 = 0LL;
          v21[1] = 0LL;
          v21[2] = 0LL;
          v21[3] = 0LL;
          v21[4] = 0LL;
          *((_DWORD *)v21 + 10) = 10;
          ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetFreeNode((__int64)v21);
          v23 = v22[4];
          v24 = (__int64 *)*v23;
          v23[2] = (__int64)v17;
          v22[4] = v24;
          v23[1] = 0LL;
          *v23 = 0LL;
          v22[2] = (__int64 *)((char *)v22[2] + 1);
          if ( *v22 )
          {
            (*v22)[1] = (__int64)v23;
          }
          else
          {
            v22[1] = v23;
          }
          *v22 = v23;
          v25 = (char *)this + 64;
          v26 = *((_QWORD *)this + 8);
          ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetFreeNode((__int64)this + 64);
          v27 = (__int64 *)*((_QWORD *)this + 12);
          v28 = *v27;
          v27[2] = (__int64)v22;
          *((_QWORD *)this + 12) = v28;
          v27[1] = 0LL;
          *v27 = v26;
          ++*((_QWORD *)this + 10);
          if ( *((_QWORD *)this + 8) )
          {
            *(_QWORD *)(*(_QWORD *)v25 + 8LL) = v27;
          }
          else
          {
            *((_QWORD *)this + 9) = v27;
          }
          v3 = v71;
          *(_QWORD *)v25 = v27;
          v70 = 0LL;
          v4 = (__int64)v72;
        }
        v29 = *((_DWORD *)this + 28);
        if ( ((v29 - 1) & 0xFFFFFFFC) != 0 || v29 == 2 )
        {
          goto LABEL_81;
        }
        v30 = (CConnectionInstance *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
        v70 = v30;
        if ( v30 )
        {
          v70 = (CConnectionInstance *)CConnectionInstance::CConnectionInstance(
                                         (__int64)v30,
                                         v31,
                                         *((_QWORD *)this + 30),
                                         *(_DWORD *)(v4 + 24),
                                         0LL,
                                         v4);
          if ( v70 )
          {
            v32 = (__int64 **)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
            v33 = v32;
            if ( !v32 )
            {
              pExceptionObject = -2147024882;
              throw (long *)&pExceptionObject;
            }
            *v32 = 0LL;
            v32[1] = 0LL;
            v32[2] = 0LL;
            v32[3] = 0LL;
            v32[4] = 0LL;
            *((_DWORD *)v32 + 10) = 10;
            v71 = v32;
            ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddHead(v32, &v70);
            ATL::CAtlList<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *,ATL::CElementTraits<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *>>::AddHead(
              (_QWORD *)this + 8,
              &v71);
            v70 = 0LL;
            if ( !*((_DWORD *)this + 3) && *((_BYTE *)this + 317) )
            {
              v34 = (__int64 **)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
              v71 = v34;
              if ( !v34
                || (v36 = (CConnectionInstance *)CConnectionInstance::CConnectionInstance(
                                                   (__int64)v34,
                                                   v35,
                                                   *((_QWORD *)this + 30),
                                                   *(_DWORD *)(v4 + 24),
                                                   0LL,
                                                   v4),
                    (v70 = v36) == 0LL) )
              {
                v63 = -2147024882;
                throw (long *)&v63;
              }
              v37 = v33[1];
              ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetFreeNode((__int64)v33);
              v38 = v33[4];
              v39 = (__int64 *)*v38;
              v38[2] = (__int64)v36;
              v33[4] = v39;
              v38[1] = (__int64)v37;
              *v38 = 0LL;
              v33[2] = (__int64 *)((char *)v33[2] + 1);
              v40 = (__int64 **)v33[1];
              if ( v40 )
              {
                *v40 = v38;
              }
              else
              {
                *v33 = v38;
              }
              v33[1] = v38;
              v70 = 0LL;
            }
            goto LABEL_81;
          }
        }
        else
        {
          v70 = 0LL;
        }
        v65 = -2147024882;
        throw (long *)&v65;
      }
      v10 = (__int64 **)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
      v72 = v10;
      if ( !v10 )
      {
        v58 = -2147024882;
        throw (long *)&v58;
      }
      v11 = *(_DWORD *)(v4 + 24);
      v12 = (struct IAudioMediaType *)*((_QWORD *)this + 30);
      v10[6] = 0LL;
      v10[7] = 0LL;
      v10[8] = 0LL;
      *v10 = 0LL;
      v10[1] = (__int64 *)-2LL;
      *((_DWORD *)v10 + 4) = v11;
      v10[3] = (__int64 *)v4;
      v10[4] = 0LL;
      *((_DWORD *)v10 + 10) = 0;
      ATL::CComPtr<IDeviceGraphObjectCache>::operator=(v10 + 6, v12);
      v10[8] = (__int64 *)-2LL;
      v70 = (CConnectionInstance *)v10;
      v72 = (__int64 **)v9[1];
      ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetFreeNode((__int64)v9);
      v13 = v9[4];
      v14 = (__int64 *)*v13;
      v13[2] = (__int64)v10;
      v9[4] = v14;
      v13[1] = (__int64)v72;
      *v13 = 0LL;
      v9[2] = (__int64 *)((char *)v9[2] + 1);
      v15 = (__int64 **)v9[1];
      if ( v15 )
      {
        *v15 = v13;
      }
      else
      {
        *v9 = v13;
      }
      v9[1] = v13;
      ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddHead(
        (_QWORD *)this + 31,
        &v70);
    }
    v70 = 0LL;
    goto LABEL_14;
  }
  catch ( ATL::CAtlException *v68 )
  {
    v69 = *(_DWORD *)v68;
    goto LABEL_41;
  }
  catch ( long *v67 )
  {
    v69 = *(_DWORD *)v67;
LABEL_41:
    v41 = v69;
    if ( v69 < 0 )
    {
      if ( v70 )
      {
        CConnectionInstance::`scalar deleting destructor'(v70);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x23u, (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids, v69);
      }
      AudDGTraceLoggingErrorHelper("CPipeInstance::CreateAPOConnectionList", 2805, v69);
    }
LABEL_42:
    result = v41;
  }
LABEL_81:
  v41 = 0;
  goto LABEL_42;
}
