/*
 * XREFs of ?OnPropertyValueChanged@CMonitorManager@@EEAAJPEBGU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??_GPropertyChangedContext@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 *     WPP_SF_S_guid_D
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMonitorManager::OnPropertyValueChanged(
        CMonitorManager *this,
        wchar_t *a2,
        struct _tagpropertykey *a3)
{
  struct _tagpropertykey *v3; // r14
  unsigned __int64 i; // rcx
  __int64 v7; // rdx
  __int64 v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  PropertyChangedContext *v12; // rbx
  DWORD pid; // eax
  _TP_WORK *ThreadpoolWork; // rax
  _UNKNOWN **v15; // rcx
  signed int v16; // edi
  signed int LastError; // eax
  signed int *v18; // rbx
  ATL::CAtlException *v19; // [rsp+48h] [rbp-40h] BYREF
  struct _tagpropertykey *v20; // [rsp+50h] [rbp-38h]

  v3 = a3;
  v20 = a3;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S_guid_D(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, (__int64)a3, a2, (__int64)a3, a3->pid);
  }
  for ( i = 0LL; ; i += 16LL )
  {
    if ( i >= 0x50 )
    {
      return 0LL;
    }
    v7 = *(__int64 *)((char *)&CMonitorManager::_PropertyLookupTable + i);
    if ( v3->pid == *(_DWORD *)(v7 + 16) )
    {
      v9 = *(_QWORD *)&v3->fmtid.Data1 - *(_QWORD *)v7;
      if ( *(_QWORD *)&v3->fmtid.Data1 == *(_QWORD *)v7 )
      {
        v9 = *(_QWORD *)v3->fmtid.Data4 - *(_QWORD *)(v7 + 8);
      }
      if ( !v9 )
      {
        break;
      }
    }
  }
  v10 = operator new[](0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(v10);
    v11[4] = this;
    if ( this )
    {
      (*(void (__fastcall **)(CMonitorManager *))(*(_QWORD *)this + 8LL))(this);
    }
    v11[5] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = (PropertyChangedContext *)v11;
  if ( !v11 )
  {
    v16 = -2147024882;
    v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_28;
  }
  try
  {
    v16 = 0;
    ATL::CSimpleStringT<unsigned short,0>::SetString(v11, a2);
  }
  catch ( ATL::CAtlException *v19 )
  {
    v18 = (signed int *)v19;
    if ( *(_DWORD *)v19 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v16 = *v18;
    if ( *v18 < 0 )
    {
      PropertyChangedContext::`scalar deleting destructor'((PropertyChangedContext *)v11);
      v12 = (PropertyChangedContext *)v11;
      goto LABEL_19;
    }
    v12 = (PropertyChangedContext *)v11;
    v3 = v20;
  }
  pid = v3->pid;
  *(GUID *)(v11 + 1) = v3->fmtid;
  *((_DWORD *)v11 + 6) = pid;
  ThreadpoolWork = CreateThreadpoolWork(CMonitorManager::HandlePropertyValueChanged, v11, 0LL);
  v11[5] = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    SubmitThreadpoolWork(ThreadpoolWork);
    v12 = 0LL;
LABEL_19:
    v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_20;
  }
  LastError = GetLastError();
  v16 = LastError;
  if ( LastError > 0 )
  {
    v16 = (unsigned __int16)LastError | 0x80070000;
  }
  v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids, v16);
    goto LABEL_19;
  }
LABEL_20:
  if ( v16 < 0 )
  {
LABEL_28:
    if ( v15 != &WPP_GLOBAL_Control && (*((_DWORD *)v15 + 7) & 0x800000) != 0 && *((_BYTE *)v15 + 25) >= 2u )
    {
      WPP_SF_d((__int64)v15[2], 0x26u, (__int64)&WPP_72c9fd82aa603dc17c55ee7407a1fef9_Traceguids, v16);
    }
  }
  if ( v12 )
  {
    PropertyChangedContext::`scalar deleting destructor'(v12);
  }
  return (unsigned int)v16;
}
