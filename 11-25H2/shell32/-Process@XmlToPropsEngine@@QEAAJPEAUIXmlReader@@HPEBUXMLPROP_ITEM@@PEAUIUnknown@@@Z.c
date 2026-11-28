/*
 * XREFs of ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x18049BE94
 * Callers:
 *     ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z @ 0x18049C044 (-ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0CXPContext@@QEAA@PEAUIUnknown@@@Z @ 0x18049933C (--0CXPContext@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x180499738 (--1CXPContext@@QEAA@XZ.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x18049E2A4 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XmlToPropsEngine::Process(
        XmlToPropsEngine *this,
        struct IXmlReader *a2,
        __int64 a3,
        PCWSTR *a4,
        struct IUnknown *a5)
{
  int i; // eax
  __int64 v8; // rcx
  int v9; // ebx
  PCWSTR psz1; // [rsp+20h] [rbp-78h] BYREF
  int v12; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v13[80]; // [rsp+30h] [rbp-68h] BYREF

  *((_QWORD *)this + 1) = a2;
  CXPContext::CXPContext((CXPContext *)v13, a5);
  *(_QWORD *)this = v13;
  v12 = 0;
  for ( i = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1), &v12);
        ;
        i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, &v12) )
  {
    v9 = i;
    if ( i )
      break;
    v8 = *((_QWORD *)this + 1);
    if ( v12 == 1 )
    {
      psz1 = 0LL;
      if ( (*(int (__fastcall **)(__int64, PCWSTR *, _QWORD))(*(_QWORD *)v8 + 112LL))(v8, &psz1, 0LL) < 0
        || StrCmpIW(psz1, a4[2]) )
      {
        goto LABEL_10;
      }
      v9 = XmlToPropsEngine::_ProcessElement(this, (const struct XMLPROP_ITEM *)a4, 1);
      break;
    }
  }
  if ( v9 >= 0 )
    goto LABEL_11;
LABEL_10:
  v9 = -2147024885;
LABEL_11:
  CXPContext::~CXPContext((CXPContext *)v13);
  return (unsigned int)v9;
}
