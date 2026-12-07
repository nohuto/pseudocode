/*
 * XREFs of ?GetLocalVirtualDesktopsAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualDesktopCollection::GetLocalVirtualDesktopsAsArray(
        CVirtualDesktopCollection *this,
        const struct _GUID *a2,
        void **a3)
{
  int Instance; // eax
  unsigned int v7; // ebx
  _QWORD *v8; // rbx
  _QWORD *v9; // rbp
  int v10; // eax
  int v11; // esi
  HRESULT (__fastcall *v13)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CEnumerableObjectCollection *v17; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, (void **)&v17);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    v8 = (_QWORD *)*((_QWORD *)this + 6);
    v9 = &v8[*((_QWORD *)this + 7)];
    while ( v8 != v9 )
    {
      v10 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD))(*(_QWORD *)v17 + 40LL))(v17, *v8);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          262LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
          (const char *)(unsigned int)v10);
        v7 = v11;
        goto LABEL_8;
      }
      ++v8;
    }
    if ( v17 )
    {
      v13 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))v17;
      if ( v13 == CEnumerableObjectCollection::QueryInterface )
      {
        Interface = CEnumerableObjectCollection::QueryInterface(v17, a2, a3);
      }
      else
      {
        Interface = v13(v17, a2, a3);
      }
      if ( Interface < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          7294LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
          (const char *)(unsigned int)Interface,
          v15);
      }
    }
    else
    {
      *a3 = 0LL;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      259LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)(unsigned int)Instance);
LABEL_8:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
    return v7;
  }
}
