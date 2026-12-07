/*
 * XREFs of ?UnpinResources@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_N@Z
 * Callers:
 *     ?DisableDirectFlip@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_N@Z
 *     ?DisableOverlay@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAXXZ
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DelayUnpinResources@CD3DDevice@@QEAAXV?$span@PEAVISwapChainRealization@@$0?0@gsl@@U_LUID@@II@Z
 *     ?ImmediateUnpinResources@CD3DDevice@@QEAAXV?$span@PEAVISwapChainRealization@@$0?0@gsl@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::UnpinResources(
        CGlobalCompositionSurfaceInfo::CBindInfo *this,
        char a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // r14
  int v9; // r12d
  struct _LUID v10; // rbx
  unsigned int v11; // r15d
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF

  if ( *((_BYTE *)this + 189) )
  {
    if ( !a2 )
    {
      v3 = *((_QWORD *)this + 24);
      if ( v3 )
      {
        v17 = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
               v3,
               &GUID_2c1fe8d2_95c7_47a6_865f_9c56f4e898cc,
               &v17);
        if ( v4 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1516LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\global\\globalcompositionsurfaceinfo.cpp",
            (const char *)(unsigned int)v4);
        }
        if ( v17 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 40LL))(v17);
          v6 = v5;
          if ( v5 )
          {
            if ( !*(_DWORD *)(v5 + 1124) )
            {
              v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 104LL))(v17);
              v8 = *((_QWORD *)this + 9);
              v9 = *((_DWORD *)this + 52);
              v10 = (struct _LUID)*((_QWORD *)this + 25);
              v11 = v7 + 1;
              gsl::details::extent_type<-1>::extent_type<-1>(&v14, (*((_QWORD *)this + 10) - v8) >> 3);
              if ( v14 == -1 || !v8 && v14 )
              {
                ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
                __debugbreak();
              }
              v15 = v8;
              CD3DDevice::DelayUnpinResources(v6, &v14, v10, v9, v11);
              *((_BYTE *)this + 189) = 0;
            }
          }
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v17);
      }
    }
    if ( *((_BYTE *)this + 189) )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD))(***((_QWORD ***)this + 9) + 40LL))(**((_QWORD **)this + 9));
      if ( v12 )
      {
        v13 = *((_QWORD *)this + 9);
        gsl::details::extent_type<-1>::extent_type<-1>(&v14, (*((_QWORD *)this + 10) - v13) >> 3);
        if ( v14 == -1 || !v13 && v14 )
        {
          ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        }
        v15 = v13;
        CD3DDevice::ImmediateUnpinResources(v12, &v14);
      }
    }
    *((_BYTE *)this + 189) = 0;
  }
}
