/*
 * XREFs of _BmlGetPathModalityForAdapter
 * Callers:
 *     ?BmlGetPathModalityForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IPEAPEAUD3DKMDT_HVIDPN__@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?BmlFillPathModalityFromVidPn@@YAJPEBVDMMVIDPN@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?BmlFunctionalizeVidPn@@YAJPEBUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@@Z
 *     ?BmlIsPrimaryClonePath@@YA_NPEBUD3DKMT_GETPATHSMODALITY@@I@Z
 *     ?BmlPickColorSpaceAndWireFormat@@YAJPEBUBML_VIDPN_PATH_ORDER@@W4DXGK_DIAG_CCD_BML_ORIGIN@@PEAVDMMVIDPN@@@Z
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?IsFunctional@DMMVIDPN@@QEBAEI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __BmlGetPathModeListForAdapter_::_2_::_AUTO::__AUTO
 *     _BmlLogDiagnosticsPacket
 *     ConvertDMMScalingToGdiScaling
 *     FillDevmodeFromVidPn
 */

__int64 __fastcall BmlGetPathModalityForAdapter(
        __int16 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        __int64 *a8,
        struct BML_VIDPN_PATH_ORDER *a9)
{
  struct BML_VIDPN_PATH_ORDER *v9; // rdi
  __int64 v14; // rax
  struct _KTHREAD **v15; // r15
  int ClientVidPn; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // r14d
  int v20; // r14d
  __int64 v21; // rbx
  int v22; // r12d
  int v23; // eax
  __int64 v25; // rdi
  unsigned int i; // r12d
  __int64 v27; // r15
  _DWORD *v28; // r13
  _DWORD *v29; // rax
  bool v30; // zf
  int v31; // ecx
  int v32; // eax
  int v33; // eax
  __int16 v34; // [rsp+20h] [rbp-30h]
  __int64 v35; // [rsp+A0h] [rbp+50h] BYREF
  DMMVIDPN *v36; // [rsp+A8h] [rbp+58h] BYREF

  v9 = a9;
  *(_BYTE *)a9 = 0;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6180;
  }
  v14 = *(_QWORD *)(a4 + 3168);
  a9 = 0LL;
  v15 = *(struct _KTHREAD ***)(v14 + 104);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v35, (__int64)v15);
  v36 = 0LL;
  ClientVidPn = VIDPN_MGR::CreateClientVidPn(v15, (__int64 *)&v36);
  v19 = ClientVidPn;
  if ( ClientVidPn < 0 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v18, v17) + 24) = ClientVidPn;
    WdLogGlobalForLineNumber = 6204;
    goto LABEL_45;
  }
  v20 = a6;
  v34 = a2;
  v21 = (__int64)v36;
  v22 = BmlPreparePathOrderAndVidPn((__int64 *)&a9, (__int64)v36, a3, a1, v34, a6, a7);
  if ( v22 < 0 )
  {
LABEL_31:
    if ( v21 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v21 + 24));
    }
    goto LABEL_14;
  }
  v22 = BmlFunctionalizeVidPn(a9, (struct DMMVIDPN *)v21);
  if ( v22 < 0 )
  {
    v30 = a5 == 0;
    *(_BYTE *)v9 = 1;
    if ( !v30 )
    {
      if ( !v21 )
      {
        goto LABEL_14;
      }
      v33 = BmlLogDiagnosticsPacket(v15, v20, v21, (unsigned __int8 *)a9);
      if ( v33 < 0 )
      {
        WdLogSingleEntry3(3LL, v21, (__int64)a9, v33);
        WdLogGlobalForLineNumber = 6236;
      }
    }
    goto LABEL_31;
  }
  v22 = BmlPickColorSpaceAndWireFormat((unsigned __int8 *)a9, v20, v21);
  if ( v22 < 0 )
  {
    v30 = a5 == 0;
    *(_BYTE *)v9 = 1;
    if ( !v30 )
    {
      if ( !v21 )
      {
        goto LABEL_14;
      }
      v32 = BmlLogDiagnosticsPacket(v15, v20, v21, (unsigned __int8 *)a9);
      if ( v32 < 0 )
      {
        WdLogSingleEntry3(3LL, v21, (__int64)a9, v32);
        WdLogGlobalForLineNumber = 6258;
      }
    }
    goto LABEL_31;
  }
  if ( a5 )
  {
    if ( v21 )
    {
      if ( DMMVIDPN::IsFunctional((DMMVIDPN *)v21) )
      {
        v23 = BmlLogDiagnosticsPacket(v15, v20, v21, (unsigned __int8 *)a9);
        if ( v23 < 0 )
        {
          WdLogSingleEntry3(3LL, v21, (__int64)a9, v23);
          WdLogGlobalForLineNumber = 6277;
        }
      }
    }
  }
  if ( !a8 )
  {
    v19 = BmlFillPathModalityFromVidPn((const struct DMMVIDPN *)v21, (struct D3DKMT_GETPATHSMODALITY *)a3);
    if ( v19 < 0 )
    {
LABEL_25:
      if ( v21 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v21 + 24));
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v35 + 40));
      if ( a9 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a9);
      }
      return (unsigned int)v19;
    }
    v25 = *(_QWORD *)(a4 + 412);
    for ( i = 0; i < *(unsigned __int16 *)(a3 + 20); ++i )
    {
      v27 = 296LL * i;
      if ( v25 == *(_QWORD *)(v27 + a3 + 72) && BmlIsPrimaryClonePath((const struct D3DKMT_GETPATHSMODALITY *)a3, i) )
      {
        v28 = *(_DWORD **)(v27 + a3 + 304);
        if ( !v28 )
        {
          v29 = operator new(0xF4uLL, 0x63644356u, POOL_FLAG_PAGED);
          *(_QWORD *)(v27 + a3 + 304) = v29;
          v28 = v29;
          if ( !v29 )
          {
            WdLogSingleEntry0(6LL);
            WdLogGlobalForLineNumber = 6311;
            v19 = -1073741670;
            break;
          }
        }
        v19 = FillDevmodeFromVidPn(v21, *(_DWORD *)(v27 + a3 + 80), v28);
        if ( v19 < 0 )
        {
          goto LABEL_25;
        }
        v31 = *(_DWORD *)(v27 + a3 + 196);
        v28[58] = v31;
        ConvertDMMScalingToGdiScaling(v31, v28 + 59);
        if ( (*(_DWORD *)(v27 + a3 + 56) & 0x20000) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v27 + a3 + 304) + 172LL) = *(_DWORD *)(v27 + a3 + 208);
          *(_DWORD *)(*(_QWORD *)(v27 + a3 + 304) + 176LL) = *(_DWORD *)(v27 + a3 + 212);
        }
      }
    }
LABEL_45:
    auto_rc<DMMVIDPN>::reset((__int64 *)&v36, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v35 + 40));
    _BmlGetPathModeListForAdapter_::_2_::_AUTO::__AUTO((void **)&a9);
    return (unsigned int)v19;
  }
  *a8 = v21 & -(__int64)(v21 != -88);
LABEL_14:
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v35 + 40));
  if ( a9 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a9);
  }
  return (unsigned int)v22;
}
