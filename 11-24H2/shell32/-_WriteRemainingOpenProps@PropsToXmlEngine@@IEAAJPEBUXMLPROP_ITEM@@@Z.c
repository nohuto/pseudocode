/*
 * XREFs of ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804940C4
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180494250 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x180067BA4 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     DPA_Search @ 0x1801413EC (DPA_Search.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x180491DD8 (-_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV-$CDPA@$$CBGV-$.c)
 *     ?_CollectWrittenNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x180491E5C (-_CollectWrittenNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV-$CDPA@$$CBGV-$CTContain.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x180493C64 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PropsToXmlEngine::_WriteRemainingOpenProps(struct CXPContext **this, const struct XMLPROP_ITEM *a2)
{
  int v4; // ebx
  struct CXPContext *i; // rdi
  struct CXPContext *j; // rdx
  unsigned int k; // r14d
  void *pFind; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-18h] BYREF
  HDPA hdpa; // [rsp+40h] [rbp-10h] BYREF

  v4 = 0;
  for ( i = *this; !*((_QWORD *)i + 7); i = *(struct CXPContext **)i )
    ;
  if ( *((_QWORD *)i + 5) )
  {
    hdpa = DPA_Create(10);
    if ( hdpa )
    {
      for ( j = *this; !*((_QWORD *)j + 7); j = *(struct CXPContext **)j )
        ;
      v4 = PropsToXmlEngine::_CollectExplicitlyMappedNamedProps((__int64)this, *((_QWORD *)j + 1), &hdpa);
      if ( v4 >= 0 )
      {
        v4 = PropsToXmlEngine::_CollectWrittenNamedProps((__int64)this, (__int64)a2, &hdpa);
        if ( v4 >= 0 )
        {
          v10 = 0;
          v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)i + 5) + 40LL))(
                 *((_QWORD *)i + 5),
                 &v10);
          for ( k = 0; v4 >= 0; ++k )
          {
            if ( k >= v10 )
              break;
            pFind = 0LL;
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(**((_QWORD **)i + 5) + 48LL))(
                   *((_QWORD *)i + 5),
                   k,
                   &pFind);
            if ( v4 >= 0 )
            {
              if ( DPA_Search(hdpa, pFind, 0, (PFNDACOMPARE)_CompareStr, 0LL, 0) < 0 )
                v4 = PropsToXmlEngine::_WriteNode(this, a2, (const unsigned __int16 *)pFind, 0, 0LL, 1);
              SysFreeString((BSTR)pFind);
            }
          }
        }
      }
    }
    else
    {
      v4 = -2147024882;
    }
    CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(&hdpa);
  }
  return (unsigned int)v4;
}
