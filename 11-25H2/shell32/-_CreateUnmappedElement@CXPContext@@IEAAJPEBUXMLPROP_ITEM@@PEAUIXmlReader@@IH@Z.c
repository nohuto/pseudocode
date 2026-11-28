/*
 * XREFs of ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x18049D7E0
 * Callers:
 *     ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x18049B61C (-InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180499BA0 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x180499C5C (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x18049CE70 (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x18049FF4C (-s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CXPContext::_CreateUnmappedElement(
        CXPContext *this,
        const struct XMLPROP_ITEM *a2,
        struct IXmlReader *a3,
        int a4,
        int a5)
{
  int v9; // ebx
  _QWORD *v10; // rcx
  BOOL v11; // eax
  HDPA **v12; // rdi
  CXmlElement *v13; // rcx
  LPVOID **v14; // r8
  int v15; // eax
  struct CXmlElement *v16; // rdx
  struct CUnmappedXmlStorage *v18; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0;
  v10 = *(_QWORD **)this;
  if ( *v10 )
  {
    v11 = v10[2] != 0LL;
  }
  else
  {
    if ( a5 && *((_QWORD *)this + 6) )
    {
LABEL_8:
      v18 = 0LL;
      v9 = CUnmappedXmlStorage::s_CreateInstance(a2, &v18);
      v12 = (HDPA **)((char *)this + 16);
      if ( v9 >= 0 )
      {
        *v12 = (HDPA *)*((_QWORD *)v18 + 2);
        v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
      goto LABEL_15;
    }
    v11 = 0;
  }
  if ( !v11 )
    return (unsigned int)v9;
  if ( *((_QWORD *)this + 6) )
    goto LABEL_8;
  v12 = (HDPA **)((char *)this + 16);
  v13 = (CXmlElement *)v10[2];
  v14 = (LPVOID **)((char *)this + 16);
  if ( a2 )
    v15 = CXmlElement::AddChildMappedElem(v13, a2, v14);
  else
    v15 = CXmlElement::AddChildUnmappedElem(v13, a3, v14);
  v9 = v15;
LABEL_15:
  if ( v9 >= 0 )
  {
    if ( a2 )
      *((_DWORD *)*v12 + 12) = a4;
    v16 = *(struct CXmlElement **)(*(_QWORD *)this + 16LL);
    if ( v16 )
      return (unsigned int)CXmlElement::SetComments(*v12, v16);
  }
  return (unsigned int)v9;
}
