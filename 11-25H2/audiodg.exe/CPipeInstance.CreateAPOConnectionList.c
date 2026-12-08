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
  __int64 **v3; // rcx
  __int64 v4; // r13
  __int64 **v5; // r14
  int v6; // eax
  struct IAudioMediaType *v7; // rdx
  __int64 **v8; // rax
  __int64 **v9; // rdi
  __int64 *v10; // rcx
  __int64 *v11; // rax
  char *v12; // r12
  __int64 ***v13; // rcx
  __int64 **v14; // rax
  __int64 ***v15; // rcx
  __int64 **v16; // rax
  __int64 **v17; // r14
  int v18; // eax
  struct IAudioMediaType *v19; // rdx
  __int64 *v20; // rcx
  __int64 *v21; // rax
  __int64 **v22; // rax
  __int64 **v23; // r12
  CConnectionInstance *v24; // rdi
  int v25; // eax
  __int64 v26; // r14
  __int64 v27; // rcx
  __int64 **v28; // rax
  __int64 **v29; // r14
  __int64 *v30; // rcx
  __int64 *v31; // rax
  __int64 v32; // r12
  __int64 *v33; // rcx
  __int64 v34; // rax
  int v35; // ecx
  CConnectionInstance *v36; // rax
  __int64 v37; // rdx
  __int64 **v38; // rax
  __int64 **v39; // rdi
  __int64 **v40; // rax
  __int64 v41; // rdx
  CConnectionInstance *v42; // rsi
  __int64 *v43; // r14
  __int64 *v44; // rcx
  __int64 *v45; // rax
  __int64 **v46; // rax
  unsigned int v47; // r12d
  __int64 result; // rax
  CPipeInstance *v49; // rcx
  __int64 LoopbackConnection; // rax
  unsigned __int64 v51; // rdi
  __int64 v52; // rdx
  __int64 **v53; // rcx
  __int64 **v54; // rax
  __int64 **v55; // rdi
  unsigned __int64 v56; // r14
  __int64 v57; // rdx
  __int64 **v58; // rcx
  int v59; // [rsp+40h] [rbp-88h] BYREF
  int v60; // [rsp+44h] [rbp-84h] BYREF
  int v61; // [rsp+48h] [rbp-80h] BYREF
  int v62; // [rsp+4Ch] [rbp-7Ch] BYREF
  int v63; // [rsp+50h] [rbp-78h] BYREF
  int v64; // [rsp+54h] [rbp-74h] BYREF
  int v65; // [rsp+58h] [rbp-70h] BYREF
  int v66; // [rsp+5Ch] [rbp-6Ch] BYREF
  int v67; // [rsp+60h] [rbp-68h] BYREF
  int v68; // [rsp+64h] [rbp-64h] BYREF
  int pExceptionObject; // [rsp+68h] [rbp-60h] BYREF
  int v70; // [rsp+6Ch] [rbp-5Ch] BYREF
  __int64 v71; // [rsp+70h] [rbp-58h]
  long *v72; // [rsp+78h] [rbp-50h] BYREF
  ATL::CAtlException *v73; // [rsp+80h] [rbp-48h] BYREF
  int v74; // [rsp+D0h] [rbp+8h]
  CConnectionInstance *v75; // [rsp+D8h] [rbp+10h] BYREF
  __int64 **v76; // [rsp+E0h] [rbp+18h] BYREF
  __int64 **v77; // [rsp+E8h] [rbp+20h] BYREF

  try
  {
    v71 = 0LL;
    v75 = 0LL;
    v2 = *((_QWORD *)this + 3);
    if ( !v2 )
    {
      v59 = -2005139408;
      throw (long *)&v59;
    }
    v3 = *(__int64 ***)(v2 + 8);
    v76 = v3;
    v4 = *(_QWORD *)(v2 + 16);
    if ( *(_QWORD *)this )
    {
      v49 = *(CPipeInstance **)this;
      if ( *((_DWORD *)this + 30) )
      {
        LoopbackConnection = (__int64)CPipeInstance::GetLoopbackConnection(v49, 0);
      }
      else
      {
        LoopbackConnection = CPipeInstance::GetMixSplitConnection_Internal((__int64)v49, 0);
      }
      v51 = *(_QWORD *)(LoopbackConnection + 8);
      v53 = (__int64 **)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
      v77 = v53;
      if ( !v53
        || (v75 = (CConnectionInstance *)CConnectionInstance::CConnectionInstance(
                                           (__int64)v53,
                                           v52,
                                           *((_QWORD *)this + 30),
                                           v51,
                                           *(_DWORD *)(v4 + 24),
                                           v4)) == 0LL )
      {
        v62 = -2147024882;
        throw (long *)&v62;
      }
      v54 = (__int64 **)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
      v55 = v54;
      if ( !v54 )
      {
        v61 = -2147024882;
        throw (long *)&v61;
      }
      *v54 = 0LL;
      v54[1] = 0LL;
      v54[2] = 0LL;
      v54[3] = 0LL;
      v54[4] = 0LL;
      *((_DWORD *)v54 + 10) = 10;
      v77 = v54;
      ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddHead(v54, &v75);
      ATL::CAtlList<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *,ATL::CElementTraits<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *>>::AddHead(
        (_QWORD *)this + 8,
        &v77);
      v75 = 0LL;
      if ( *((_DWORD *)this + 3) || !*((_BYTE *)this + 316) )
      {
        goto LABEL_33;
      }
      v56 = *((_QWORD *)CPipeInstance::GetSecondaryLoopbackConnection(*(CPipeInstance **)this) + 1);
      v58 = (__int64 **)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
      v77 = v58;
      if ( !v58
        || (v75 = (CConnectionInstance *)CConnectionInstance::CConnectionInstance(
                                           (__int64)v58,
                                           v57,
                                           *((_QWORD *)this + 30),
                                           v56,
                                           *(_DWORD *)(v4 + 24),
                                           v4)) == 0LL )
      {
        v60 = -2147024882;
        throw (long *)&v60;
      }
      ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddTail(v55, (__int64 *)&v75);
    }
    else
    {
      if ( !*((_DWORD *)this + 2) )
      {
        goto LABEL_20;
      }
      v5 = (__int64 **)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
      v77 = v5;
      if ( !v5 )
      {
        v65 = -2147024882;
        throw (long *)&v65;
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
      v75 = (CConnectionInstance *)v5;
      v8 = (__int64 **)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v8;
      if ( !v8 )
      {
        v64 = -2147024882;
        throw (long *)&v64;
      }
      *v8 = 0LL;
      v8[1] = 0LL;
      v8[2] = 0LL;
      v8[3] = 0LL;
      v8[4] = 0LL;
      *((_DWORD *)v8 + 10) = 10;
      ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetFreeNode((__int64)v8);
      v10 = v9[4];
      v11 = (__int64 *)*v10;
      v10[2] = (__int64)v5;
      v9[4] = v11;
      v10[1] = 0LL;
      *v10 = 0LL;
      v9[2] = (__int64 *)((char *)v9[2] + 1);
      if ( *v9 )
      {
        (*v9)[1] = (__int64)v10;
      }
      else
      {
        v9[1] = v10;
      }
      *v9 = v10;
      v12 = (char *)this + 64;
      v77 = (__int64 **)*((_QWORD *)this + 8);
      ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetFreeNode((__int64)this + 64);
      v13 = (__int64 ***)*((_QWORD *)this + 12);
      v14 = *v13;
      v13[2] = v9;
      *((_QWORD *)this + 12) = v14;
      v13[1] = 0LL;
      *v13 = v77;
      ++*((_QWORD *)this + 10);
      if ( *((_QWORD *)this + 8) )
      {
        *(_QWORD *)(*(_QWORD *)v12 + 8LL) = v13;
      }
      else
      {
        *((_QWORD *)this + 9) = v13;
      }
      *(_QWORD *)v12 = v13;
      v77 = (__int64 **)*((_QWORD *)this + 31);
      ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetFreeNode((__int64)this + 248);
      v15 = (__int64 ***)*((_QWORD *)this + 35);
      v16 = *v15;
      v15[2] = v5;
      *((_QWORD *)this + 35) = v16;
      v15[1] = 0LL;
      *v15 = v77;
      ++*((_QWORD *)this + 33);
      if ( *((_QWORD *)this + 31) )
      {
        *(_QWORD *)(*((_QWORD *)this + 31) + 8LL) = v15;
      }
      else
      {
        *((_QWORD *)this + 32) = v15;
      }
      *((_QWORD *)this + 31) = v15;
      v75 = 0LL;
      if ( *((_DWORD *)this + 3) || !*((_BYTE *)this + 316) )
      {
LABEL_33:
        while ( 1 )
        {
          v3 = v76;
LABEL_20:
          if ( !v3 )
          {
            break;
          }
          v23 = (__int64 **)v3[2];
          v76 = (__int64 **)v3[1];
          v77 = v23;
          v24 = (CConnectionInstance *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
          v75 = v24;
          if ( !v24 )
          {
            v75 = 0LL;
            v67 = -2147024882;
            throw (long *)&v67;
          }
          v25 = *((_DWORD *)v23 + 6);
          v26 = *((_QWORD *)this + 30);
          *((_QWORD *)v24 + 6) = 0LL;
          *((_QWORD *)v24 + 7) = 0LL;
          *((_QWORD *)v24 + 8) = 0LL;
          *(_QWORD *)v24 = 1LL;
          *((_QWORD *)v24 + 1) = 0LL;
          *((_DWORD *)v24 + 4) = v25;
          *((_QWORD *)v24 + 3) = v23;
          *((_QWORD *)v24 + 4) = v4;
          *((_DWORD *)v24 + 10) = 0;
          if ( v26 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
            v27 = *((_QWORD *)v24 + 6);
            if ( v27 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
            }
            *((_QWORD *)v24 + 6) = v26;
          }
          v75 = v24;
          v28 = (__int64 **)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
          v29 = v28;
          if ( !v28 )
          {
            v66 = -2147024882;
            throw (long *)&v66;
          }
          *v28 = 0LL;
          v28[1] = 0LL;
          v28[2] = 0LL;
          v28[3] = 0LL;
          v28[4] = 0LL;
          *((_DWORD *)v28 + 10) = 10;
          ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetFreeNode((__int64)v28);
          v30 = v29[4];
          v31 = (__int64 *)*v30;
          v30[2] = (__int64)v24;
          v29[4] = v31;
          v30[1] = 0LL;
          *v30 = 0LL;
          v29[2] = (__int64 *)((char *)v29[2] + 1);
          if ( *v29 )
          {
            (*v29)[1] = (__int64)v30;
          }
          else
          {
            v29[1] = v30;
          }
          *v29 = v30;
          v32 = *((_QWORD *)this + 8);
          ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetFreeNode((__int64)this + 64);
          v33 = (__int64 *)*((_QWORD *)this + 12);
          v34 = *v33;
          v33[2] = (__int64)v29;
          *((_QWORD *)this + 12) = v34;
          v33[1] = 0LL;
          *v33 = v32;
          ++*((_QWORD *)this + 10);
          if ( *((_QWORD *)this + 8) )
          {
            *(_QWORD *)(*((_QWORD *)this + 8) + 8LL) = v33;
          }
          else
          {
            *((_QWORD *)this + 9) = v33;
          }
          *((_QWORD *)this + 8) = v33;
          v75 = 0LL;
          v4 = (__int64)v77;
        }
        v35 = *((_DWORD *)this + 28);
        if ( ((v35 - 1) & 0xFFFFFFFC) == 0 && v35 != 2 )
        {
          v36 = (CConnectionInstance *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
          v75 = v36;
          if ( v36 )
          {
            v75 = (CConnectionInstance *)CConnectionInstance::CConnectionInstance(
                                           (__int64)v36,
                                           v37,
                                           *((_QWORD *)this + 30),
                                           *(_DWORD *)(v4 + 24),
                                           0LL,
                                           v4);
            if ( v75 )
            {
              v38 = (__int64 **)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
              v39 = v38;
              if ( !v38 )
              {
                pExceptionObject = -2147024882;
                throw (long *)&pExceptionObject;
              }
              *v38 = 0LL;
              v38[1] = 0LL;
              v38[2] = 0LL;
              v38[3] = 0LL;
              v38[4] = 0LL;
              *((_DWORD *)v38 + 10) = 10;
              v76 = v38;
              ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddHead(v38, &v75);
              ATL::CAtlList<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *,ATL::CElementTraits<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *>>::AddHead(
                (_QWORD *)this + 8,
                &v76);
              v75 = 0LL;
              if ( !*((_DWORD *)this + 3) && *((_BYTE *)this + 317) )
              {
                v40 = (__int64 **)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
                v76 = v40;
                if ( !v40
                  || (v42 = (CConnectionInstance *)CConnectionInstance::CConnectionInstance(
                                                     (__int64)v40,
                                                     v41,
                                                     *((_QWORD *)this + 30),
                                                     *(_DWORD *)(v4 + 24),
                                                     0LL,
                                                     v4),
                      (v75 = v42) == 0LL) )
                {
                  v68 = -2147024882;
                  throw (long *)&v68;
                }
                v43 = v39[1];
                ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetFreeNode((__int64)v39);
                v44 = v39[4];
                v45 = (__int64 *)*v44;
                v44[2] = (__int64)v42;
                v39[4] = v45;
                v44[1] = (__int64)v43;
                *v44 = 0LL;
                v39[2] = (__int64 *)((char *)v39[2] + 1);
                v46 = (__int64 **)v39[1];
                if ( v46 )
                {
                  *v46 = v44;
                }
                else
                {
                  *v39 = v44;
                }
                v39[1] = v44;
                v75 = 0LL;
              }
              goto LABEL_90;
            }
          }
          else
          {
            v75 = 0LL;
          }
          v70 = -2147024882;
          throw (long *)&v70;
        }
        goto LABEL_90;
      }
      v17 = (__int64 **)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
      v77 = v17;
      if ( !v17 )
      {
        v63 = -2147024882;
        throw (long *)&v63;
      }
      v18 = *(_DWORD *)(v4 + 24);
      v19 = (struct IAudioMediaType *)*((_QWORD *)this + 30);
      v17[6] = 0LL;
      v17[7] = 0LL;
      v17[8] = 0LL;
      *v17 = 0LL;
      v17[1] = (__int64 *)-2LL;
      *((_DWORD *)v17 + 4) = v18;
      v17[3] = (__int64 *)v4;
      v17[4] = 0LL;
      *((_DWORD *)v17 + 10) = 0;
      ATL::CComPtr<IDeviceGraphObjectCache>::operator=(v17 + 6, v19);
      v17[8] = (__int64 *)-2LL;
      v75 = (CConnectionInstance *)v17;
      v77 = (__int64 **)v9[1];
      ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetFreeNode((__int64)v9);
      v20 = v9[4];
      v21 = (__int64 *)*v20;
      v20[2] = (__int64)v17;
      v9[4] = v21;
      v20[1] = (__int64)v77;
      *v20 = 0LL;
      v9[2] = (__int64 *)((char *)v9[2] + 1);
      v22 = (__int64 **)v9[1];
      if ( v22 )
      {
        *v22 = v20;
      }
      else
      {
        *v9 = v20;
      }
      v9[1] = v20;
      ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::AddHead(
        (_QWORD *)this + 31,
        &v75);
    }
    v75 = 0LL;
    goto LABEL_33;
  }
  catch ( ATL::CAtlException *v73 )
  {
    v74 = *(_DWORD *)v73;
    goto LABEL_65;
  }
  catch ( long *v72 )
  {
    v74 = *(_DWORD *)v72;
LABEL_65:
    v47 = v74;
    if ( v74 < 0 )
    {
      if ( v75 )
      {
        CConnectionInstance::`scalar deleting destructor'(v75);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x23u, (__int64)&WPP_ece7ed133f5c32246e9f73031954d020_Traceguids, v74);
      }
      AudDGTraceLoggingErrorHelper("CPipeInstance::CreateAPOConnectionList", 2756, v74);
    }
LABEL_47:
    result = v47;
  }
LABEL_90:
  v47 = 0;
  goto LABEL_47;
}
