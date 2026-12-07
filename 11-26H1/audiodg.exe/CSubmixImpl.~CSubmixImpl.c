/*
 * XREFs of ??1CSubmixImpl@@QEAA@XZ
 * Callers:
 *     ??1CProcessSubmix@@QEAA@XZ
 *     ??1CStreamGroup@@QEAA@XZ
 * Callees:
 *     ??0?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIStreamInstanceInternal@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CFormatConverterPipe@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?DisconnectFromRightSubmix@CSubmixImpl@@UEAAXPEAUISubmix@@@Z
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?FreeNode@?$CAtlList@PEAVCChildSubmixInstance@@V?$CElementTraits@PEAVCChildSubmixInstance@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?FreeNode@?$CAtlList@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?GetHistoryBufferManager@@YAJPEAPEAVCAudioHistoryBufferManager@@@Z
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?Remove@CAudioHistoryBufferManager@@QEAAJ_K@Z
 *     ?RemoveAll@?$CAtlList@PEAVCChildSubmixInstance@@V?$CElementTraits@PEAVCChildSubmixInstance@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlList@PEAVCSubmixImpl@@V?$CElementTraits@PEAVCSubmixImpl@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSubmixImpl::~CSubmixImpl(CSubmixImpl *this)
{
  __int64 *v2; // r14
  struct ISubmix *v3; // rdx
  _QWORD **v4; // rsi
  _QWORD *v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rax
  _QWORD **v9; // rdi
  _QWORD *v10; // rdx
  void *v11; // rsi
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 i; // rdx
  CAudioHistoryBufferManager *v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+60h] [rbp+18h] BYREF

  *(_QWORD *)this = &CSubmixImpl::`vftable';
  v2 = (__int64 *)((char *)this + 304);
  v3 = (struct ISubmix *)*((_QWORD *)this + 38);
  if ( v3 )
  {
    CSubmixImpl::DisconnectFromRightSubmix(this, v3);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v17 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  if ( *((_QWORD *)this + 11) )
  {
    v4 = (_QWORD **)((char *)this + 72);
    while ( 1 )
    {
      v5 = *v4;
      if ( !*v4 )
      {
        break;
      }
      wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
        &v16,
        v5[2]);
      v6 = (_QWORD *)*v5;
      *v4 = (_QWORD *)*v5;
      if ( v6 )
      {
        v6[1] = 0LL;
      }
      else
      {
        *((_QWORD *)this + 10) = 0LL;
      }
      ATL::CAtlList<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>>>::FreeNode(
        (__int64)this + 72,
        v5);
      v7 = v16;
      if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 120LL))(v16) )
      {
        v15 = 0LL;
        if ( (int)GetHistoryBufferManager(&v15) >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 120LL))(v7);
          CAudioHistoryBufferManager::Remove((_RTL_CRITICAL_SECTION *)v15, v8);
        }
      }
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v16);
      if ( !*((_QWORD *)this + 11) )
      {
        goto LABEL_13;
      }
    }
LABEL_27:
    ATL::AtlThrowImpl(-2147467259);
  }
LABEL_13:
  CSAutoLock<1>::~CSAutoLock<1>(&v17);
  if ( *((_QWORD *)this + 17) )
  {
    v9 = (_QWORD **)((char *)this + 120);
    do
    {
      v10 = *v9;
      if ( !*v9 )
      {
        goto LABEL_27;
      }
      v11 = (void *)v10[2];
      v12 = (_QWORD *)*v10;
      *v9 = (_QWORD *)*v10;
      if ( v12 )
      {
        v12[1] = 0LL;
      }
      else
      {
        *((_QWORD *)this + 16) = 0LL;
      }
      ATL::CAtlList<CChildSubmixInstance *,ATL::CElementTraits<CChildSubmixInstance *>>::FreeNode(
        (__int64)this + 120,
        v10);
      operator delete(v11);
    }
    while ( *((_QWORD *)this + 17) );
  }
  EnterCriticalSection(&g_CritSecSubmixList);
  v15 = (CAudioHistoryBufferManager *)&g_CritSecSubmixList;
  for ( i = SubmixList; i; i = *(_QWORD *)i )
  {
    if ( *(CSubmixImpl **)(i + 16) == this )
    {
      ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::RemoveAt(v13, (_QWORD *)i);
      break;
    }
  }
  CSAutoLock<1>::~CSAutoLock<1>((_RTL_CRITICAL_SECTION **)&v15);
  PublishDeviceGraphWnfState();
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v2);
  CFormatConverterPipe::~CFormatConverterPipe((void **)this + 34);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 33);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)this + 28,
    0LL);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)this + 27,
    0LL);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  ATL::CAtlList<CChildSubmixInstance *,ATL::CElementTraits<CChildSubmixInstance *>>::RemoveAll((__int64)this + 120);
  ATL::CAtlList<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>>>::RemoveAll((__int64)this + 72);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  ATL::CAutoPtr<CPipeInstance>::Free((CPipeInstance **)this + 3);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)this + 1);
}
