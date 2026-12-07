/*
 * XREFs of ?ProcessSetColorResources@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagDCOMPCMD_RESOURCE_SETCOLLECTIONPROPERTY@@PEBXI_N@Z
 * Callers:
 *     ?ProcessAppendColorResources@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagDCOMPCMD_RESOURCE_SETCOLLECTIONPROPERTY@@PEBXI@Z
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEAPEAVCBaseExpression@@@?$vector@PEAVCBaseExpression@@V?$allocator@PEAVCBaseExpression@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCBaseExpression@@@std@@@std@@@1@PEAPEAVCBaseExpression@@_K@Z
 *     ?_Tidy@?$vector@PEAVCPrimitiveColor@@V?$allocator@PEAVCPrimitiveColor@@@std@@@std@@AEAAXXZ
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?ReleaseColorResources@CPrimitiveGroup@@AEAAXXZ
 *     ?ReleasePrimitiveCaches@CPrimitiveGroup@@AEAAX_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnmarshalResourceArray@CResource@@SAJPEBXIW4MIL_RESOURCE_TYPE@@PEAVCResourceTable@@_NPEAV?$vector@PEAVCResource@@V?$allocator@PEAVCResource@@@std@@@std@@@Z
 */

__int64 __fastcall CPrimitiveGroup::ProcessSetColorResources(
        char **this,
        struct CResourceTable *a2,
        const struct tagDCOMPCMD_RESOURCE_SETCOLLECTIONPROPERTY *a3,
        unsigned int *a4,
        unsigned int a5,
        bool a6)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int128 v9; // kr00_16
  struct CResource **i; // rdi
  __int128 *v11; // rdi
  int v13; // [rsp+20h] [rbp-38h]
  __int128 v14; // [rsp+30h] [rbp-28h] BYREF
  char *v15; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14 = 0LL;
  v15 = 0LL;
  v7 = CResource::UnmarshalResourceArray(a4, a5, 0x5Cu, (__int64)a2, v13, (__int64)&v14);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = v14;
    for ( i = (struct CResource **)v14; i != *((struct CResource ***)&v9 + 1); ++i )
    {
      CResource::RegisterNotifier((CResource *)this, *i);
    }
    v11 = (__int128 *)(this + 20);
    if ( a6 )
    {
      std::vector<CBaseExpression *>::_Insert_counted_range<CBaseExpression * *>(
        (__int64)(this + 20),
        this[21],
        (const void *)v9,
        (__int64)(*((_QWORD *)&v9 + 1) - v9) >> 3);
    }
    else
    {
      CPrimitiveGroup::ReleasePrimitiveCaches((CPrimitiveGroup *)this, 1);
      CPrimitiveGroup::ReleaseColorResources((CPrimitiveGroup *)this);
      if ( v11 != &v14 )
      {
        std::vector<CPrimitiveColor *>::_Tidy((__int64)(this + 20));
        this[22] = v15;
        v14 = 0LL;
        *(_QWORD *)v11 = v9;
        this[21] = (char *)*((_QWORD *)&v9 + 1);
        v15 = 0LL;
      }
    }
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      263LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\primitivegroup.cpp",
      (const char *)(unsigned int)v7);
  }
  std::vector<CPrimitiveColor *>::_Tidy((__int64)&v14);
  return v8;
}
