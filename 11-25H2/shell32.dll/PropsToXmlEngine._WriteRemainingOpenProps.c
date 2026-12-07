/*
 * XREFs of ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     ?_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z
 *     ?_CollectWrittenNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_Search
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PropsToXmlEngine::_WriteRemainingOpenProps(PropsToXmlEngine *this, const struct XMLPROP_ITEM *a2)
{
  int v4; // ebx
  _QWORD *i; // rdi
  _QWORD *j; // rdx
  unsigned int k; // r14d
  void *pFind; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-18h] BYREF
  HDPA hdpa; // [rsp+40h] [rbp-10h] BYREF

  v4 = 0;
  for ( i = *(_QWORD **)this; !i[7]; i = (_QWORD *)*i )
  {
    ;
  }
  if ( i[5] )
  {
    hdpa = DPA_Create(10);
    if ( hdpa )
    {
      for ( j = *(_QWORD **)this; !j[7]; j = (_QWORD *)*j )
      {
        ;
      }
      v4 = PropsToXmlEngine::_CollectExplicitlyMappedNamedProps((__int64)this, j[1], &hdpa);
      if ( v4 >= 0 )
      {
        v4 = PropsToXmlEngine::_CollectWrittenNamedProps((__int64)this, (__int64)a2, &hdpa);
        if ( v4 >= 0 )
        {
          v10 = 0;
          v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)i[5] + 40LL))(i[5], &v10);
          for ( k = 0; v4 >= 0; ++k )
          {
            if ( k >= v10 )
            {
              break;
            }
            pFind = 0LL;
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(*(_QWORD *)i[5] + 48LL))(i[5], k, &pFind);
            if ( v4 >= 0 )
            {
              if ( DPA_Search(hdpa, pFind, 0, (PFNDACOMPARE)_CompareStr, 0LL, 0) < 0 )
              {
                v4 = PropsToXmlEngine::_WriteNode(this, a2, (const unsigned __int16 *)pFind, 0, 0LL, 1);
              }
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
