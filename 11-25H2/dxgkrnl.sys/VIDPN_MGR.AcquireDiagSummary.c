/*
 * XREFs of ?AcquireDiagSummary@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@E@DMM@@@Z
 * Callers:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??1?$AutoBuffer@U_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION@@@DMM@@UEAA@XZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?Initialize@?$AutoBuffer@E@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     ?MonitorSerializeMonitorPresentEvents@@YAJPEAXPEA_KPEAU_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Serialize@DMMVIDEOPRESENTSOURCESET@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION@@@DMM@@@Z
 *     ?Serialize@DMMVIDEOPRESENTTARGETSET@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDEOPRESENTTARGETSET_SERIALIZATION@@@DMM@@@Z
 *     ?Serialize@DMMVIDPN@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeCommitVidPnRequests@COMMITVIDPNREQUEST@VIDPN_MGR@@SAJAEBV?$Queue@UCOMMITVIDPNREQUEST@VIDPN_MGR@@@@PEAV?$AutoBuffer@U_DMM_COMMITVIDPNREQUESTSET_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeConnectedMonitors@DMMVIDEOPRESENTTARGETSET@@QEBAJPEAV?$AutoBuffer@U_DMM_MONITORSET_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeModeChangeRequests@DISPMODECHANGEREQUEST@VIDPN_MGR@@SAJAEBV?$Queue@UDISPMODECHANGEREQUEST@VIDPN_MGR@@@@PEAV?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeVidPns@DMMVIDPN@@SAJAEBV?$Queue@VDMMVIDPN@@@@PEAV?$AutoBuffer@U_DMM_VIDPNSET_SERIALIZATION@@@DMM@@@Z
 *     memmove
 */

__int64 __fastcall VIDPN_MGR::AcquireDiagSummary(VIDPN_MGR *this, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  int v6; // eax
  unsigned __int64 v7; // rbx
  struct DXGADAPTER *v8; // rax
  DMMVIDEOPRESENTTARGETSET *v9; // rcx
  int v10; // eax
  struct DXGADAPTER *ContainingAdapter; // rax
  __int64 v12; // rcx
  int v13; // eax
  struct DXGADAPTER *v14; // rax
  int v15; // eax
  _DWORD *v16; // rcx
  int v17; // eax
  __int64 v18; // rsi
  struct DXGADAPTER *v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  struct DXGADAPTER *v22; // rax
  int v23; // eax
  struct DXGADAPTER *v24; // rax
  int v25; // eax
  struct DXGADAPTER *v26; // rax
  DXGADAPTER *v27; // rax
  struct DXGADAPTER *v28; // rax
  struct _DMM_MONITORPRESENCEEVENTSET_SERIALIZATION *v29; // r15
  struct DXGADAPTER *v30; // rax
  DXGADAPTER *v31; // rax
  int v32; // eax
  struct DXGADAPTER *v33; // rax
  size_t v34; // r12
  size_t v35; // rsi
  int v36; // eax
  _DWORD *v37; // rdi
  char *v38; // rbx
  char *v39; // rcx
  char *v40; // rbx
  char *v41; // rbx
  char *v42; // rbx
  char *v43; // rbx
  char *v44; // rbx
  char *v45; // rbx
  void **v46; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v47; // [rsp+28h] [rbp-D8h]
  void **v48; // [rsp+38h] [rbp-C8h]
  void *v49; // [rsp+40h] [rbp-C0h]
  size_t v50; // [rsp+48h] [rbp-B8h]
  __int64 v51; // [rsp+50h] [rbp-B0h]
  void **v52; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v53; // [rsp+60h] [rbp-A0h]
  void **v54; // [rsp+70h] [rbp-90h]
  _DWORD *v55; // [rsp+78h] [rbp-88h]
  SIZE_T v56; // [rsp+80h] [rbp-80h]
  POOL_FLAGS v57; // [rsp+88h] [rbp-78h]
  void **v58; // [rsp+90h] [rbp-70h] BYREF
  __int128 v59; // [rsp+98h] [rbp-68h]
  void **v60; // [rsp+A8h] [rbp-58h]
  void *v61; // [rsp+B0h] [rbp-50h]
  size_t v62; // [rsp+B8h] [rbp-48h]
  __int64 v63; // [rsp+C0h] [rbp-40h]
  void **v64; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v65; // [rsp+D0h] [rbp-30h]
  void **v66; // [rsp+E0h] [rbp-20h]
  void *v67; // [rsp+E8h] [rbp-18h]
  size_t v68; // [rsp+F0h] [rbp-10h]
  __int64 v69; // [rsp+F8h] [rbp-8h]
  void **v70; // [rsp+100h] [rbp+0h] BYREF
  __int128 v71; // [rsp+108h] [rbp+8h]
  void **v72; // [rsp+118h] [rbp+18h]
  void *v73; // [rsp+120h] [rbp+20h]
  size_t v74; // [rsp+128h] [rbp+28h]
  __int64 v75; // [rsp+130h] [rbp+30h]
  void **v76; // [rsp+138h] [rbp+38h] BYREF
  __int128 v77; // [rsp+140h] [rbp+40h]
  void **v78; // [rsp+150h] [rbp+50h]
  void *v79; // [rsp+158h] [rbp+58h]
  size_t v80; // [rsp+160h] [rbp+60h]
  __int64 v81; // [rsp+168h] [rbp+68h]
  void **v82; // [rsp+170h] [rbp+70h] BYREF
  __int128 v83; // [rsp+178h] [rbp+78h]
  void **v84; // [rsp+188h] [rbp+88h]
  void *v85; // [rsp+190h] [rbp+90h]
  size_t v86; // [rsp+198h] [rbp+98h]
  __int64 v87; // [rsp+1A0h] [rbp+A0h]
  void **v88; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v89; // [rsp+1B0h] [rbp+B0h]
  void **v90; // [rsp+1C0h] [rbp+C0h]
  struct _DMM_MONITORPRESENCEEVENTSET_SERIALIZATION *v91; // [rsp+1C8h] [rbp+C8h]
  size_t v92; // [rsp+1D0h] [rbp+D0h]
  __int64 v93; // [rsp+1D8h] [rbp+D8h]
  void **v94; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v95; // [rsp+1E8h] [rbp+E8h]
  void **v96; // [rsp+1F8h] [rbp+F8h]
  void *Src; // [rsp+200h] [rbp+100h]
  size_t Size; // [rsp+208h] [rbp+108h]
  __int64 v99; // [rsp+210h] [rbp+110h]
  unsigned __int64 v100; // [rsp+268h] [rbp+168h] BYREF
  __int64 v101; // [rsp+270h] [rbp+170h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 4321;
    return result;
  }
  if ( a2[4] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4327;
  }
  v5 = *((_QWORD *)this + 14);
  v94 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
  Src = 0LL;
  v96 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
  Size = 0LL;
  v95 = 0LL;
  v99 = 256LL;
  v6 = DMMVIDEOPRESENTSOURCESET::Serialize(v5, &v94);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = (DMMVIDEOPRESENTTARGETSET *)*((_QWORD *)this + 15);
    v58 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
    v61 = 0LL;
    v60 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
    v59 = 0LL;
    v62 = 0LL;
    v63 = 256LL;
    v10 = DMMVIDEOPRESENTTARGETSET::Serialize(v9, &v58);
    v7 = v10;
    if ( v10 < 0 )
    {
      ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this);
      WdLogSingleEntry3(2LL, *((_QWORD *)this + 15), (__int64)ContainingAdapter, v7);
      WdLogGlobalForLineNumber = 4351;
LABEL_9:
      DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v58);
      goto LABEL_45;
    }
    v12 = *((_QWORD *)this + 16);
    v46 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
    v48 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
    v49 = 0LL;
    v50 = 0LL;
    v51 = 256LL;
    v47 = 0LL;
    if ( v12 )
    {
      v13 = DMMVIDPN::Serialize(v12, (__int64)&v46);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = VIDPN_MGR::GetContainingAdapter(this);
        WdLogSingleEntry3(2LL, *((_QWORD *)this + 16), (__int64)v14, v7);
        WdLogGlobalForLineNumber = 4369;
LABEL_13:
        DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v46);
        goto LABEL_9;
      }
    }
    else
    {
      v15 = DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(&v46, 0xCuLL);
      LODWORD(v7) = v15;
      if ( v15 < 0 )
      {
        WdLogSingleEntry2(2LL, 12LL, v15);
        WdLogGlobalForLineNumber = 4382;
        goto LABEL_13;
      }
      v16 = v49;
      *(_QWORD *)v49 = qword_14016B390;
      v16[2] = dword_14016B398;
    }
    v67 = 0LL;
    v64 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
    v68 = 0LL;
    v66 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
    v69 = 256LL;
    v65 = 0LL;
    v17 = VIDPN_MGR::COMMITVIDPNREQUEST::SerializeCommitVidPnRequests((__int64)this + 192, &v64);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = VIDPN_MGR::GetContainingAdapter(this);
      WdLogSingleEntry3(2LL, (__int64)this + 192, (__int64)v19, v18);
      WdLogGlobalForLineNumber = 4400;
LABEL_19:
      DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v64);
      DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v46);
      DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v58);
      LODWORD(v7) = v18;
      goto LABEL_45;
    }
    v20 = *((_QWORD *)this + 15);
    v70 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
    v73 = 0LL;
    v72 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
    v71 = 0LL;
    v74 = 0LL;
    v75 = 256LL;
    v21 = DMMVIDEOPRESENTTARGETSET::SerializeConnectedMonitors(v20, &v70);
    v7 = v21;
    if ( v21 < 0 )
    {
      v22 = VIDPN_MGR::GetContainingAdapter(this);
      WdLogSingleEntry3(2LL, *((_QWORD *)this + 15), (__int64)v22, v7);
      WdLogGlobalForLineNumber = 4414;
LABEL_22:
      DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v70);
      DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v64);
      goto LABEL_13;
    }
    v79 = 0LL;
    v76 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
    v80 = 0LL;
    v78 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
    v81 = 256LL;
    v77 = 0LL;
    v23 = VIDPN_MGR::DISPMODECHANGEREQUEST::SerializeModeChangeRequests((__int64)this + 328, &v76);
    v18 = v23;
    if ( v23 >= 0 )
    {
      v85 = 0LL;
      v82 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
      v86 = 0LL;
      v84 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
      v87 = 256LL;
      v83 = 0LL;
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v101, (__int64)this);
      v25 = DMMVIDPN::SerializeVidPns((__int64)this + 256, &v82);
      v18 = v25;
      if ( v25 >= 0 )
      {
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v101 + 40));
        v91 = 0LL;
        v88 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
        v92 = 0LL;
        v90 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
        v89 = 0LL;
        v93 = 256LL;
        v100 = 0LL;
        v27 = VIDPN_MGR::GetContainingAdapter(this);
        v18 = (int)MonitorSerializeMonitorPresentEvents(v27, &v100, 0LL);
        if ( (int)(v18 + 0x80000000) < 0 || (_DWORD)v18 == -1073741789 )
        {
          v7 = v100;
          if ( !v100 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 4469;
          }
          DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(&v88, v7);
          v29 = v91;
          if ( !v91 )
          {
            v30 = VIDPN_MGR::GetContainingAdapter(this);
            WdLogSingleEntry2(2LL, v7, (__int64)v30);
            WdLogGlobalForLineNumber = 4476;
            DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v88);
            DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v82);
            DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v76);
            DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v70);
            DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v64);
            DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v46);
            DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v58);
            LODWORD(v7) = -1073741801;
            goto LABEL_45;
          }
          v31 = VIDPN_MGR::GetContainingAdapter(this);
          v32 = MonitorSerializeMonitorPresentEvents(v31, &v100, v29);
          v18 = v32;
          if ( v32 >= 0 )
          {
            v57 = POOL_FLAG_PAGED;
            v34 = v92;
            v52 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
            v35 = Size + v62 + v50 + v68 + v74 + v80 + v92 + v86;
            v53 = 0LL;
            v54 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
            v55 = 0LL;
            v56 = 0LL;
            v36 = DMM::AutoBuffer<unsigned char>::Initialize(&v52, v35 + 40, 0LL, POOL_FLAG_PAGED);
            LODWORD(v7) = v36;
            if ( v36 >= 0 )
            {
              v37 = v55;
              v55[1] = v56;
              *(_WORD *)v37 = 28673;
              v38 = (char *)(v55 + 10);
              v39 = (char *)(v55 + 10);
              v37[2] = 40;
              memmove(v39, Src, Size);
              v40 = &v38[Size];
              v37[3] = (_DWORD)v40 - (_DWORD)v55;
              memmove(v40, v61, v62);
              v41 = &v40[v62];
              v37[4] = (_DWORD)v41 - (_DWORD)v55;
              memmove(v41, v49, v50);
              v42 = &v41[v50];
              v37[5] = (_DWORD)v42 - (_DWORD)v55;
              memmove(v42, v67, v68);
              v43 = &v42[v68];
              v37[6] = (_DWORD)v43 - (_DWORD)v55;
              memmove(v43, v73, v74);
              v44 = &v43[v74];
              v37[7] = (_DWORD)v44 - (_DWORD)v55;
              memmove(v44, v79, v80);
              v45 = &v44[v80];
              v37[8] = (_DWORD)v45 - (_DWORD)v55;
              memmove(v45, v85, v86);
              v7 = (unsigned __int64)&v45[v86];
              v37[9] = v7 - (_DWORD)v55;
              memmove((void *)v7, v29, v34);
              LODWORD(v7) = DMM::AutoBuffer<unsigned char>::Initialize(a2, v56, v55, v57);
              if ( (v7 & 0x80000000) == 0LL )
              {
                DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v52);
                DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v88);
                DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v82);
                DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v76);
                DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v70);
                DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v64);
                DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v46);
                DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v58);
                LODWORD(v7) = 0;
                goto LABEL_45;
              }
              WdLogSingleEntry2(2LL, (__int64)a2, (__int64)&v52);
              WdLogGlobalForLineNumber = 4659;
            }
            else
            {
              WdLogSingleEntry3(2LL, v35 + 40, (__int64)this, v36);
              WdLogGlobalForLineNumber = 4532;
            }
            DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v52);
            DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v88);
            DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v82);
            DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v76);
            goto LABEL_22;
          }
          v33 = VIDPN_MGR::GetContainingAdapter(this);
          WdLogSingleEntry2(2LL, (__int64)v33, v18);
          WdLogGlobalForLineNumber = 4488;
        }
        else
        {
          v28 = VIDPN_MGR::GetContainingAdapter(this);
          WdLogSingleEntry2(2LL, (__int64)v28, v18);
          WdLogGlobalForLineNumber = 4464;
        }
        DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v88);
      }
      else
      {
        v26 = VIDPN_MGR::GetContainingAdapter(this);
        WdLogSingleEntry3(2LL, (__int64)this + 256, (__int64)v26, v18);
        WdLogGlobalForLineNumber = 4447;
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v101 + 40));
      }
      DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v82);
    }
    else
    {
      v24 = VIDPN_MGR::GetContainingAdapter(this);
      WdLogSingleEntry3(2LL, (__int64)this + 328, (__int64)v24, v18);
      WdLogGlobalForLineNumber = 4429;
    }
    DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v76);
    DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v70);
    goto LABEL_19;
  }
  v8 = VIDPN_MGR::GetContainingAdapter(this);
  WdLogSingleEntry3(2LL, *((_QWORD *)this + 14), (__int64)v8, v7);
  WdLogGlobalForLineNumber = 4337;
LABEL_45:
  DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v94);
  return (unsigned int)v7;
}
