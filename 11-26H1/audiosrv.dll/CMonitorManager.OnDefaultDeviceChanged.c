/*
 * XREFs of ?OnDefaultDeviceChanged@CMonitorManager@@EEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??_GDefaultChangedContext@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 *     WPP_SF_Sdd
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMonitorManager::OnDefaultDeviceChanged(
        CMonitorManager *this,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 a2,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002 a3,
        wchar_t *a4)
{
  DefaultChangedContext *v9; // rax
  DefaultChangedContext *v10; // rdi
  DefaultChangedContext *v11; // rbx
  _TP_WORK *ThreadpoolWork; // rax
  _UNKNOWN **v13; // rcx
  signed int v14; // esi
  signed int LastError; // eax
  signed int *v16; // rbx
  ATL::CAtlException *v17; // [rsp+40h] [rbp-28h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sdd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids,
      a4,
      a2,
      a3);
  }
  if ( a3 )
  {
    return 0LL;
  }
  v9 = (DefaultChangedContext *)operator new[](0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v9);
    *((_QWORD *)v10 + 2) = this;
    if ( this )
    {
      (*(void (__fastcall **)(CMonitorManager *))(*(_QWORD *)this + 8LL))(this);
    }
    *((_QWORD *)v10 + 3) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = v10;
  if ( !v10 )
  {
    v14 = -2147024882;
    v13 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_22;
  }
  try
  {
    *((_DWORD *)v10 + 2) = a2;
    v14 = 0;
    ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)v10, a4);
  }
  catch ( ATL::CAtlException *v17 )
  {
    v16 = (signed int *)v17;
    if ( *(_DWORD *)v17 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v14 = *v16;
    if ( *v16 < 0 )
    {
      DefaultChangedContext::`scalar deleting destructor'(v10);
      v11 = v10;
      goto LABEL_15;
    }
    v11 = v10;
  }
  ThreadpoolWork = CreateThreadpoolWork(CMonitorManager::HandleDefaultDeviceChanged, v10, 0LL);
  *((_QWORD *)v10 + 3) = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    SubmitThreadpoolWork(ThreadpoolWork);
    v11 = 0LL;
LABEL_15:
    v13 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_16;
  }
  LastError = GetLastError();
  v14 = LastError;
  if ( LastError > 0 )
  {
    v14 = (unsigned __int16)LastError | 0x80070000;
  }
  v13 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids, v14);
    goto LABEL_15;
  }
LABEL_16:
  if ( v14 < 0 )
  {
LABEL_22:
    if ( v13 != &WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x800000) != 0 && *((_BYTE *)v13 + 25) >= 2u )
    {
      WPP_SF_d((__int64)v13[2], 0x1Du, (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids, v14);
    }
  }
  if ( v11 )
  {
    DefaultChangedContext::`scalar deleting destructor'(v11);
  }
  return (unsigned int)v14;
}
