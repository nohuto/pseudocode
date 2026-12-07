/*
 * XREFs of ?ProcessSetStrokeDashArray@CSpriteVectorShape@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SPRITEVECTORSHAPE_SETSTROKEDASHARRAY@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$insert@V?$span_iterator@$$CBM@details@gsl@@$0A@@?$vector@MV?$allocator@M@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@M@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@M@std@@@std@@@1@V?$span_iterator@$$CBM@details@gsl@@1@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?reserve@?$vector@MV?$allocator@M@std@@@std@@QEAAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSpriteVectorShape::ProcessSetStrokeDashArray(
        CSpriteVectorShape *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_SPRITEVECTORSHAPE_SETSTROKEDASHARRAY *a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned int v5; // eax
  unsigned int v6; // esi
  __int64 *v9; // rbx
  unsigned __int64 v10; // rdi
  _BYTE *v11; // r8
  __m128i v13; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+40h] [rbp-48h]
  _QWORD v15[4]; // [rsp+50h] [rbp-38h] BYREF
  struct CResourceTable *v16; // [rsp+98h] [rbp+10h] BYREF

  v16 = a2;
  v5 = *((_DWORD *)a3 + 3);
  v6 = 0;
  if ( v5 != a5 || (a5 & 3) != 0 )
  {
    v6 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0xCAu, 0LL);
  }
  else
  {
    v9 = (__int64 *)((char *)this + 160);
    v10 = (unsigned __int64)v5 >> 2;
    if ( !*((_BYTE *)a3 + 8) )
    {
      if ( *((_QWORD *)this + 20) != *((_QWORD *)this + 21) )
      {
        *((_QWORD *)this + 21) = *v9;
      }
      std::vector<float>::reserve((_QWORD *)this + 20, v10);
    }
    gsl::details::extent_type<-1>::extent_type<-1>(&v13, v10);
    if ( v13.m128i_i64[0] == -1 || !a4 && v13.m128i_i64[0] )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    v11 = (_BYTE *)*((_QWORD *)this + 21);
    v13.m128i_i64[1] = a4 + 4 * v13.m128i_i64[0];
    v14 = v13.m128i_i64[1];
    v15[1] = v13.m128i_i64[1];
    v13.m128i_i64[0] = a4;
    v15[0] = a4;
    v15[2] = a4;
    std::vector<float>::insert<gsl::details::span_iterator<float const>,0>(v9, &v16, v11, (__int64)v15, &v13);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 17);
    CResource::NotifyOnChanged(this, 6u, 0LL);
  }
  return v6;
}
