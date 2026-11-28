/*
 * XREFs of ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x180493C64
 * Callers:
 *     ?ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x180490830 (-ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z @ 0x180493C40 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804940C4 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0CXPContext@@QEAA@PEAUIUnknown@@@Z @ 0x18048DBCC (--0CXPContext@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x18048DFC8 (--1CXPContext@@QEAA@XZ.c)
 *     ?InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z @ 0x180490068 (-InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z.c)
 *     ?_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z @ 0x18049264C (-_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x180493984 (-_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x180493E3C (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180494250 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z @ 0x180494524 (-_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PropsToXmlEngine::_WriteNode(
        struct CXPContext **this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct CXmlElement *a5,
        int a6)
{
  int PropValue; // ebx
  __int64 v11; // rcx
  _DWORD *v12; // rax
  _DWORD *v13; // rax
  struct CXPContext *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  PROPVARIANT pvar; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v20[80]; // [rsp+50h] [rbp-49h] BYREF

  CXPContext::CXPContext((CXPContext *)v20, 0LL);
  PropValue = CXPContext::InitForWriting((CXPContext *)v20, *this, a2, a4, a5);
  if ( PropValue >= 0 )
  {
    *this = (struct CXPContext *)v20;
    memset(&pvar, 0, sizeof(pvar));
    PropValue = PropsToXmlEngine::_GetPropValue((__int64 ***)this, a2, a3, &pvar);
    if ( PropValue >= 0
      && ((unsigned int)(*((_DWORD *)a2 + 2) - 6) <= 1
       || pvar.vt
       || (v11 = *((_QWORD *)*this + 2)) != 0
       && ((v12 = *(_DWORD **)(v11 + 16)) != 0LL && *v12 || (v13 = *(_DWORD **)(v11 + 24)) != 0LL && *v13)) )
    {
      *((_QWORD *)*this + 3) = a2;
      PropValue = PropsToXmlEngine::_WriteAttributes((struct IXmlWriter **)this, a2, a3, &pvar);
      if ( PropValue >= 0 )
      {
        PropValue = 0;
        if ( pvar.vt )
        {
          PropValue = PropsToXmlEngine::_WritePendingElement((PropsToXmlEngine *)this, *this);
          if ( PropValue >= 0 )
          {
            PropValue = PropsToXmlEngine::_s_PropVarToStringPropVar(&pvar);
            if ( PropValue >= 0 )
            {
              v14 = this[1];
              v15 = *(_QWORD *)v14;
              if ( a6 )
                v16 = (*(__int64 (__fastcall **)(struct CXPContext *, LARGE_INTEGER))(v15 + 64))(v14, pvar.hVal);
              else
                v16 = (*(__int64 (__fastcall **)(struct CXPContext *, LARGE_INTEGER))(v15 + 224))(v14, pvar.hVal);
              PropValue = v16;
            }
          }
        }
        if ( PropValue >= 0 )
        {
          PropValue = PropsToXmlEngine::_WriteSubNodes((PropsToXmlEngine *)this, a2);
          if ( PropValue >= 0 && !*((_QWORD *)*this + 3) )
          {
            v17 = *((_QWORD *)*this + 1);
            if ( !v17 || *(_DWORD *)(v17 + 8) == 6 && *(_BYTE *)(v17 + 56) )
              PropValue = (*(__int64 (__fastcall **)(struct CXPContext *))(*(_QWORD *)this[1] + 120LL))(this[1]);
          }
        }
      }
      PropVariantClear(&pvar);
    }
    *this = *(struct CXPContext **)*this;
  }
  CXPContext::~CXPContext((CXPContext *)v20);
  return (unsigned int)PropValue;
}
