/*
 * XREFs of ?InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z @ 0x18049B7D8
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18049F3D4 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     ?_SetUnmappedElement@CXPContext@@IEAAJPEAVCXmlElement@@@Z @ 0x18049EDBC (-_SetUnmappedElement@CXPContext@@IEAAJPEAVCXmlElement@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXPContext::InitForWriting(
        CXPContext *this,
        struct CXPContext *a2,
        const struct XMLPROP_ITEM *a3,
        unsigned int a4,
        struct CXmlElement *a5)
{
  struct CXPContext *v7; // r10
  __int64 result; // rax

  *(_QWORD *)this = a2;
  v7 = a2;
  if ( *((_DWORD *)a3 + 2) == 6 )
  {
    *((_QWORD *)this + 1) = a3;
    if ( *((_QWORD *)a3 + 3) )
    {
      if ( !*((_QWORD *)a2 + 7) )
      {
        do
          v7 = *(struct CXPContext **)v7;
        while ( !*((_QWORD *)v7 + 7) );
      }
      IUnknown_Set((IUnknown **)this + 7, *((IUnknown **)v7 + 7));
      result = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))a3 + 3))(
                 *((_QWORD *)this + 7),
                 0LL,
                 a4,
                 (char *)this + 32);
LABEL_11:
      if ( (int)result < 0 )
        return result;
    }
    return CXPContext::_SetUnmappedElement(this, a5);
  }
  if ( *((_DWORD *)a3 + 2) != 7 )
    return CXPContext::_SetUnmappedElement(this, a5);
  *((_QWORD *)this + 1) = *((_QWORD *)a3 + 2);
  if ( !*((_QWORD *)a2 + 7) )
  {
    do
      v7 = *(struct CXPContext **)v7;
    while ( !*((_QWORD *)v7 + 7) );
  }
  result = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))a3 + 3))(
             *((_QWORD *)v7 + 7),
             0LL,
             a4,
             (char *)this + 56);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(*((_QWORD *)a3 + 2) + 24LL))(
               *((_QWORD *)this + 7),
               0LL,
               0LL,
               (char *)this + 32);
    goto LABEL_11;
  }
  return result;
}
