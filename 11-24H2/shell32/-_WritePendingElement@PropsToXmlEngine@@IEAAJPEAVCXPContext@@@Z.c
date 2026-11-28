/*
 * XREFs of ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x180493E3C
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x180493984 (-_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x180493C64 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x180493E3C (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z @ 0x180493F64 (-_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180494250 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800E6120 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x180491D6C (-WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z @ 0x180493B70 (-_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x180493E3C (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WritePendingElement(struct IXmlWriter **this, struct CXPContext **a2)
{
  __int64 result; // rax
  struct CXPContext *v5; // rdx
  CXmlElement *v6; // rcx
  struct CXPContext *v7; // rax
  int v8; // ecx
  WCHAR *v9; // rbx
  PWSTR v10; // rax
  unsigned __int64 v11; // r9
  __int64 v12; // r11
  const unsigned __int16 *v13; // r8
  unsigned __int16 *v14; // r9
  char v15[528]; // [rsp+20h] [rbp-228h] BYREF

  result = 0LL;
  if ( a2[3] )
  {
    v5 = *a2;
    if ( v5 )
    {
      result = PropsToXmlEngine::_WritePendingElement((PropsToXmlEngine *)this, v5);
      if ( (int)result < 0 )
        goto LABEL_20;
    }
    v6 = a2[2];
    if ( v6 )
    {
      result = CXmlElement::WriteHeaderComments(v6, this[1]);
      if ( (int)result < 0 )
        goto LABEL_20;
    }
    v7 = a2[3];
    v8 = *((_DWORD *)v7 + 2);
    if ( v8 != 2 && v8 != 4 && v8 != 5 && v8 != 6 )
    {
      if ( v8 != 7 )
      {
        result = 2147549183LL;
        goto LABEL_20;
      }
      v7 = (struct CXPContext *)*((_QWORD *)v7 + 2);
    }
    v9 = (WCHAR *)*((_QWORD *)v7 + 2);
    v10 = StrChrW(v9, 0x3Au);
    if ( v10 )
    {
      v11 = v10 - v9;
      if ( v11 >= 0x104 )
      {
        result = 2147500037LL;
LABEL_20:
        a2[3] = 0LL;
        return result;
      }
      result = StringCchCopyNW(v15, 260LL, (char *)v9, v11);
      if ( (int)result < 0 )
        goto LABEL_20;
      v13 = (const unsigned __int16 *)(v12 + 2);
      v14 = (unsigned __int16 *)v15;
    }
    else
    {
      v14 = 0LL;
      v13 = v9;
    }
    result = PropsToXmlEngine::_WriteItemStartElement((PropsToXmlEngine *)this, a2, v13, v14);
    goto LABEL_20;
  }
  return result;
}
