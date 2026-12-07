/*
 * XREFs of ?AddMode@DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNSOURCEMODESET__@@QEAU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::AddMode(
        DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ *a2,
        struct _D3DKMDT_VIDPN_SOURCE_MODE *const a3)
{
  unsigned int v3; // r14d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v10; // rsi
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v11; // rdi
  int v12; // eax
  int v13; // edx
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v14; // r9
  int v15; // eax
  int v16; // eax
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned __int64 v24; // rdx
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v25; // rcx
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v26; // rbx
  char *v27; // rbx
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v28; // rcx
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v29; // rcx
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v30; // rcx
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v31; // rcx
  char *v32; // rdx
  char *v33; // rax
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL **v34; // rdx
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v35; // rax
  bool v36; // zf
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  _QWORD *v40; // rax
  __int64 v41; // rbx
  __int64 v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rbx
  __int64 Container; // r8
  __int64 v47; // rdx
  _QWORD *v48; // rdx
  int v49; // eax
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rcx
  __int64 v53; // r8
  void (__fastcall **v54)(PVOID, __int64); // rax
  char *v55; // rdx
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v56; // rcx
  char *v57; // rcx
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v58; // rax
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // r8
  int v64; // [rsp+50h] [rbp+7h] BYREF
  __int64 v65; // [rsp+58h] [rbp+Fh]
  char v66; // [rsp+60h] [rbp+17h]
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v67; // [rsp+B0h] [rbp+67h] BYREF
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v68; // [rsp+B8h] [rbp+6Fh] BYREF

  v3 = 0;
  v64 = -1;
  v65 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v66 = 1;
    v64 = 7006;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7006);
    }
  }
  else
  {
    v66 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v64, 7006);
  v8 = WdLogNewEntry5_WdTrace(v7, v6);
  *(_QWORD *)(v8 + 24) = a2;
  *(_QWORD *)(v8 + 32) = this;
  WdLogGlobalForLineNumber = 619;
  if ( !a2 )
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    WdLogGlobalForLineNumber = 625;
    goto LABEL_101;
  }
  if ( !this || *((_DWORD *)this + 32) != 1833173004 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 639;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
    if ( v66 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v62, &EventProfilerExit, v63, v64);
    }
    return 3223192328LL;
  }
  v9 = *((_DWORD *)a2 + 1);
  if ( v9 == 3 || (v10 = this, v9 == 4) )
  {
    v41 = *((_QWORD *)this + 14);
    if ( !*(_QWORD *)(v41 + 40) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 68;
    }
    v42 = *(_QWORD *)(v41 + 40);
    if ( !*(_QWORD *)(v42 + 72) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 68;
    }
    v43 = *(_QWORD *)(*(_QWORD *)(v42 + 72) + 48LL);
    if ( !*(_QWORD *)(v43 + 8) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 68;
    }
    v44 = *(_QWORD *)(*(_QWORD *)(v43 + 8) + 16LL);
    if ( *(int *)(v44 + 3052) < 1200 && *(_BYTE *)(v44 + 3064) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 656;
    }
    else
    {
      v45 = *((_QWORD *)this + 14);
      if ( !*(_QWORD *)(v45 + 40) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 68;
      }
      Container = ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v45 + 40) + 64LL);
      v47 = *(_QWORD *)(Container + 120);
      if ( v47 == Container + 120 )
      {
        v48 = 0LL;
      }
      else
      {
        v48 = (_QWORD *)(v47 - 8);
      }
      v10 = this;
      while ( 1 )
      {
        if ( !v48 )
        {
          goto LABEL_8;
        }
        if ( *(_DWORD *)(v48[11] + 24LL) == *(_DWORD *)(*((_QWORD *)this + 14) + 24LL) )
        {
          v49 = *(_DWORD *)(*(_QWORD *)(v48[12] + 96LL) + 84LL);
          if ( v49 == 17 || (unsigned int)(v49 - 15) < 2 )
          {
            break;
          }
        }
        v61 = v48[1];
        v48 = (_QWORD *)(v61 - 8);
        if ( v61 == Container + 120 )
        {
          v48 = 0LL;
        }
      }
      WdLogSingleEntry0(2LL, v48, Container);
      WdLogGlobalForLineNumber = 664;
    }
LABEL_101:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
    if ( !v66 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3223192336LL;
    }
    goto LABEL_106;
  }
LABEL_8:
  v11 = (struct D3DKMDT_HVIDPNSOURCEMODESET__ *)operator new(0x70uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v11 )
  {
    v12 = *(_DWORD *)a2;
    *(_QWORD *)v11 = &SetElement::`vftable';
    *((_QWORD *)v11 + 1) = 0LL;
    *((_QWORD *)v11 + 2) = 0LL;
    *((_DWORD *)v11 + 6) = v12;
    if ( v12 == -1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 240;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"i_Id != D3DDDI_ID_UNINITIALIZED",
        240LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *((_QWORD *)v11 + 5) = 0LL;
    *((_DWORD *)v11 + 14) = 1833173006;
    *(_QWORD *)v11 = &DMMVIDPNTARGETMODE::`vftable'{for `IndexedSetElement<unsigned int>'};
    *((_QWORD *)v11 + 4) = &DMMVIDPNSOURCEMODE::`vftable'{for `ContainedBy<DMMVIDPNSOURCEMODESET>'};
    *((_QWORD *)v11 + 6) = &DMMVIDPNTARGETMODE::`vftable'{for `SignedWithClassSignature<DMMVIDPNTARGETMODE>'};
    *((_QWORD *)v11 + 8) = &DMMVIDPNSOURCEMODE::`vftable'{for `NonReferenceCounted'};
    *((_DWORD *)v11 + 18) = 0;
    *(_OWORD *)(v11 + 19) = 0LL;
    *(_OWORD *)(v11 + 23) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  v68 = v11;
  if ( v11 )
  {
    v13 = *((_DWORD *)a2 + 1);
    if ( v13 == 1 )
    {
      goto LABEL_14;
    }
    if ( v13 == 2 )
    {
      *((_DWORD *)v11 + 18) = 2;
      v11[19] = a2[2];
      goto LABEL_36;
    }
    if ( (unsigned int)(v13 - 3) < 2 )
    {
LABEL_14:
      v14 = a2 + 2;
      if ( *((_DWORD *)a2 + 2) < 0x64u || *((_DWORD *)a2 + 3) < 0x64u )
      {
        WdLogSingleEntry3(2LL, *((unsigned int *)a2 + 2), *((unsigned int *)a2 + 3), (__int64)v14);
        WdLogGlobalForLineNumber = 342;
        v17 = -1071774918;
        goto LABEL_25;
      }
      if ( *((_DWORD *)a2 + 4) < 0x64u || *((_DWORD *)a2 + 5) < 0x64u )
      {
        WdLogSingleEntry3(2LL, *((unsigned int *)a2 + 4), *((unsigned int *)a2 + 5), (__int64)v14);
        WdLogGlobalForLineNumber = 354;
        v17 = -1071774917;
        goto LABEL_25;
      }
      if ( !*((_DWORD *)a2 + 6) )
      {
        WdLogSingleEntry2(2LL, 0LL, (__int64)(a2 + 2));
        WdLogGlobalForLineNumber = 363;
        v17 = -1071774916;
        goto LABEL_25;
      }
      if ( !*((_DWORD *)a2 + 7) )
      {
        WdLogSingleEntry2(2LL, 0LL, (__int64)(a2 + 2));
        WdLogGlobalForLineNumber = 372;
        v17 = -1071774915;
        goto LABEL_25;
      }
      v15 = *((_DWORD *)a2 + 8);
      if ( !v15 || v15 > 5 )
      {
        WdLogSingleEntry2(2LL, *((int *)a2 + 8), (__int64)(a2 + 2));
        WdLogGlobalForLineNumber = 381;
        v17 = -1071774914;
        goto LABEL_25;
      }
      v16 = *((_DWORD *)a2 + 9);
      if ( !v16 || v16 > 3 )
      {
        WdLogSingleEntry2(2LL, *((int *)a2 + 9), (__int64)(a2 + 2));
        WdLogGlobalForLineNumber = 390;
        v17 = -1071774913;
LABEL_25:
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 79;
        v20 = (_QWORD *)WdLogNewEntry5_WdTrace(v19, v18);
        v20[5] = v17;
        v20[3] = v11;
        v20[4] = this;
        WdLogGlobalForLineNumber = 696;
        auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v68);
LABEL_26:
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
        if ( v66 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v64);
          }
        }
        return (unsigned int)v17;
      }
      *((_DWORD *)v11 + 18) = v13;
      *(_OWORD *)(v11 + 19) = *(_OWORD *)v14;
      *(_OWORD *)(v11 + 23) = *(_OWORD *)(a2 + 6);
LABEL_36:
      v24 = *((_QWORD *)v10 + 6);
      v68 = 0LL;
      v67 = v11;
      if ( (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)v24 != (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)((char *)v10 + 48) )
      {
        v24 -= 8LL;
        if ( v24 )
        {
          while ( *(_DWORD *)(v24 + 24) != *((_DWORD *)v11 + 6) )
          {
            v25 = *(DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL **)(v24 + 8);
            v24 = (unsigned __int64)v25 - 8;
            if ( v25 == (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)((char *)v10 + 48) )
            {
              v24 = 0LL;
            }
            if ( !v24 )
            {
              goto LABEL_42;
            }
          }
          v28 = (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)*(unsigned int *)(v24 + 72);
          if ( (_DWORD)v28 != *((_DWORD *)v11 + 18) )
          {
            goto LABEL_75;
          }
          if ( (_DWORD)v28 != 4 && (_DWORD)v28 != 1 )
          {
            if ( (_DWORD)v28 == 2 )
            {
              if ( *(_DWORD *)(v24 + 76) == *((_DWORD *)v11 + 19) )
              {
LABEL_77:
                v37 = WdLogNewEntry5_WdTrace(v28, v24);
                v17 = -1071774956;
                *(_QWORD *)(v37 + 24) = v11;
                *(_QWORD *)(v37 + 32) = v10;
                WdLogGlobalForLineNumber = 137;
                goto LABEL_78;
              }
LABEL_75:
              WdLogSingleEntry3(2LL, *((unsigned int *)v11 + 6), (__int64)v11, (__int64)v10);
              WdLogGlobalForLineNumber = 147;
              v17 = -1071774940;
LABEL_78:
              auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v67);
              v40 = (_QWORD *)WdLogNewEntry5_WdTrace(v39, v38);
              v40[3] = a2;
              v40[4] = this;
              v40[5] = v17;
              WdLogGlobalForLineNumber = 734;
              goto LABEL_26;
            }
            if ( (_DWORD)v28 != 3 )
            {
              if ( (unsigned int)((_DWORD)v28 - 1) <= 2 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 265;
              }
              goto LABEL_75;
            }
          }
          if ( *(_DWORD *)(v24 + 76) == *((_DWORD *)v11 + 19)
            && *(_DWORD *)(v24 + 80) == *((_DWORD *)v11 + 20)
            && *(_DWORD *)(v24 + 84) == *((_DWORD *)v11 + 21)
            && *(_DWORD *)(v24 + 88) == *((_DWORD *)v11 + 22)
            && *(_DWORD *)(v24 + 92) == *((_DWORD *)v11 + 23)
            && *(_DWORD *)(v24 + 96) == *((_DWORD *)v11 + 24)
            && *(_DWORD *)(v24 + 100) == *((_DWORD *)v11 + 25)
            && *(_DWORD *)(v24 + 104) == *((_DWORD *)v11 + 26) )
          {
            goto LABEL_77;
          }
          goto LABEL_75;
        }
      }
LABEL_42:
      v26 = (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)v10 + 6);
      if ( v26 != (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)((char *)v10 + 48) )
      {
        v27 = (char *)v26 - 8;
        while ( v27 )
        {
          v28 = (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)*((unsigned int *)v27 + 18);
          if ( (_DWORD)v28 == *((_DWORD *)v11 + 18) )
          {
            if ( (_DWORD)v28 == 4 || (v24 = (unsigned int)((_DWORD)v28 - 1), (_DWORD)v28 == 1) )
            {
LABEL_62:
              if ( *((_DWORD *)v27 + 19) == *((_DWORD *)v11 + 19) && *((_DWORD *)v27 + 20) == *((_DWORD *)v11 + 20) )
              {
                v28 = v10;
                if ( *((_DWORD *)v27 + 21) == *((_DWORD *)v11 + 21)
                  && *((_DWORD *)v27 + 22) == *((_DWORD *)v11 + 22)
                  && *((_DWORD *)v27 + 23) == *((_DWORD *)v11 + 23)
                  && *((_DWORD *)v27 + 24) == *((_DWORD *)v11 + 24)
                  && *((_DWORD *)v27 + 25) == *((_DWORD *)v11 + 25)
                  && *((_DWORD *)v27 + 26) == *((_DWORD *)v11 + 26) )
                {
                  goto LABEL_77;
                }
              }
              goto LABEL_45;
            }
            v24 = (unsigned int)((_DWORD)v28 - 2);
            if ( (_DWORD)v28 == 2 )
            {
              if ( *((_DWORD *)v27 + 19) == *((_DWORD *)v11 + 19) )
              {
                goto LABEL_77;
              }
            }
            else
            {
              if ( (_DWORD)v28 == 3 )
              {
                goto LABEL_62;
              }
              if ( (unsigned int)((_DWORD)v28 - 1) <= 2 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 265;
              }
            }
          }
LABEL_45:
          v29 = (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)v27 + 1);
          v27 = (char *)v29 - 8;
          if ( v29 == (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)((char *)v10 + 48) )
          {
            v27 = 0LL;
          }
        }
      }
      v30 = (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)v10 + 6);
      if ( v30 == (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)((char *)v10 + 48)
        || (v31 = (struct D3DKMDT_HVIDPNSOURCEMODESET__ *)((char *)v30 - 8)) == 0LL )
      {
LABEL_55:
        v34 = (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL **)*((_QWORD *)v10 + 7);
        v35 = (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)(v11 + 2);
        if ( *v34 != (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)((char *)v10 + 48) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v35 = (char *)v10 + 48;
        *((_QWORD *)v11 + 2) = v34;
        *v34 = v35;
        *((_QWORD *)v10 + 7) = v35;
        ++*((_QWORD *)v10 + 8);
      }
      else
      {
        v32 = (char *)v10 + 48;
        while ( v31 != v11 )
        {
          v33 = (char *)*((_QWORD *)v31 + 1);
          v31 = (struct D3DKMDT_HVIDPNSOURCEMODESET__ *)(v33 - 8);
          if ( v33 == v32 )
          {
            v31 = 0LL;
          }
          if ( !v31 )
          {
            goto LABEL_55;
          }
        }
        WdLogSingleEntry0(1LL, v32);
        WdLogGlobalForLineNumber = 108;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bInsertTailStatus == TRUE", 108LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( *((_QWORD *)v11 + 5) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 86;
      }
      *((_QWORD *)v11 + 5) = v10;
      v36 = *((_DWORD *)a2 - 4) == 305419896;
      v67 = 0LL;
      if ( !v36 )
      {
        WdLogSingleEntry1(2LL, (__int64)(a2 - 4));
        WdLogGlobalForLineNumber = 676;
        v3 = -1071774960;
        goto LABEL_115;
      }
      v55 = (char *)*((_QWORD *)a2 - 1);
      if ( v55 )
      {
        v56 = (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)v10 + 6);
        if ( v56 == (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)((char *)v10 + 48) || (v57 = (char *)v56 - 8) == 0LL )
        {
LABEL_114:
          WdLogSingleEntry2(2LL, (__int64)(a2 - 4), (__int64)v10);
          WdLogGlobalForLineNumber = 692;
          v3 = -1071774928;
          goto LABEL_115;
        }
        while ( v57 != v55 )
        {
          v58 = (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)v57 + 1);
          v57 = (char *)v58 - 8;
          if ( v58 == (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)((char *)v10 + 48) )
          {
            v57 = 0LL;
          }
          if ( !v57 )
          {
            goto LABEL_114;
          }
        }
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a2 - 4);
LABEL_115:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
      if ( v66 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v59, &EventProfilerExit, v60, v64);
      }
      return v3;
    }
    WdLogSingleEntry3(2LL, (__int64)v11, (__int64)this, *((int *)a2 + 1));
    v54 = *(void (__fastcall ***)(PVOID, __int64))v11;
    WdLogGlobalForLineNumber = 720;
    (*v54)(v11, 1LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
    if ( !v66 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3223192336LL;
    }
LABEL_106:
    McTemplateK0q_EtwWriteTransfer(v52, &EventProfilerExit, v53, v64);
    return 3223192336LL;
  }
  WdLogSingleEntry1(6LL, (__int64)this);
  WdLogGlobalForLineNumber = 678;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
  if ( v66 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v50, &EventProfilerExit, v51, v64);
  }
  return 3221225495LL;
}
