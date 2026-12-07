/*
 * XREFs of ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 *     ?ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z
 * Callees:
 *     ??0CXPContext@@QEAA@PEAUIUnknown@@@Z
 *     ??1CXPContext@@QEAA@XZ
 *     ?_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 *     ?InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  const unsigned __int16 *v14; // r8
  int *v15; // r9
  struct CXPContext *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  PROPVARIANT pvar; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v22[80]; // [rsp+50h] [rbp-49h] BYREF

  CXPContext::CXPContext((CXPContext *)v22, 0LL);
  PropValue = CXPContext::InitForWriting((CXPContext *)v22, *this, a2, a4, a5);
  if ( PropValue >= 0 )
  {
    *this = (struct CXPContext *)v22;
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
          PropValue = PropsToXmlEngine::_WritePendingElement((struct IXmlWriter **)this, (struct CXPContext **)*this);
          if ( PropValue >= 0 )
          {
            PropValue = PropsToXmlEngine::_s_PropVarToStringPropVar(&pvar);
            if ( PropValue >= 0 )
            {
              v16 = this[1];
              v17 = *(_QWORD *)v16;
              if ( a6 )
              {
                v18 = (*(__int64 (__fastcall **)(struct CXPContext *, LARGE_INTEGER))(v17 + 64))(v16, pvar.hVal);
              }
              else
              {
                v18 = (*(__int64 (__fastcall **)(struct CXPContext *, LARGE_INTEGER))(v17 + 224))(v16, pvar.hVal);
              }
              PropValue = v18;
            }
          }
        }
        if ( PropValue >= 0 )
        {
          PropValue = PropsToXmlEngine::_WriteSubNodes(this, a2, v14, v15);
          if ( PropValue >= 0 && !*((_QWORD *)*this + 3) )
          {
            v19 = *((_QWORD *)*this + 1);
            if ( !v19 || *(_DWORD *)(v19 + 8) == 6 && *(_BYTE *)(v19 + 56) )
            {
              PropValue = (*(__int64 (__fastcall **)(struct CXPContext *))(*(_QWORD *)this[1] + 120LL))(this[1]);
            }
          }
        }
      }
      PropVariantClear(&pvar);
    }
    *this = *(struct CXPContext **)*this;
  }
  CXPContext::~CXPContext((CXPContext *)v22);
  return (unsigned int)PropValue;
}
