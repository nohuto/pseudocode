/*
 * XREFs of ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x18049B61C
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x18049E2A4 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18049A63C (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x18049D7E0 (-_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CXPContext::InitForReading(
        IUnknown **this,
        CXmlIndexMap **a2,
        const struct XMLPROP_ITEM *a3,
        struct IXmlReader *a4,
        int a5)
{
  const struct XMLPROP_ITEM *v6; // rbx
  CXmlIndexMap **v7; // rax
  unsigned int v9; // esi
  int result; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  IUnknown *v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF

  *this = (IUnknown *)a2;
  v15 = 0;
  v6 = a3;
  v7 = a2;
  v9 = 0;
  if ( !a3 )
    return CXPContext::_CreateUnmappedElement((CXPContext *)this, v6, a4, v9, a5);
  if ( *((_DWORD *)a3 + 2) != 6 )
  {
    if ( *((_DWORD *)a3 + 2) != 7 )
      return CXPContext::_CreateUnmappedElement((CXPContext *)this, v6, a4, v9, a5);
    result = CXPContext::GetNextIndex(a2, a3, &v15);
    if ( result >= 0 )
    {
      v13 = *this;
      this[1] = (IUnknown *)*((_QWORD *)v6 + 2);
      while ( !v13[7].lpVtbl )
        v13 = (IUnknown *)v13->lpVtbl;
      v9 = v15;
      LOBYTE(v12) = 1;
      result = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD, char *))v6 + 3))(
                 v13[7].lpVtbl,
                 v12,
                 v15,
                 (char *)this + 56);
      if ( result >= 0 )
      {
        LOBYTE(v14) = 1;
        result = (*(__int64 (__fastcall **)(IUnknown *, __int64, _QWORD, char *))(*((_QWORD *)v6 + 2) + 24LL))(
                   this[7],
                   v14,
                   0LL,
                   (char *)this + 32);
        if ( result >= 0 )
        {
          if ( !this[6] && !*((_DWORD *)v6 + 8) && (*this)[2].lpVtbl )
            return -2147312509;
          return CXPContext::_CreateUnmappedElement((CXPContext *)this, v6, a4, v9, a5);
        }
      }
      goto LABEL_25;
    }
    goto LABEL_24;
  }
  this[1] = (IUnknown *)a3;
  if ( !*((_QWORD *)a3 + 3) )
    return CXPContext::_CreateUnmappedElement((CXPContext *)this, v6, a4, v9, a5);
  if ( !a2[7] )
  {
    do
      v7 = (CXmlIndexMap **)*v7;
    while ( !v7[7] );
  }
  IUnknown_Set(this + 7, (IUnknown *)v7[7]);
  result = CXPContext::GetNextIndex((CXmlIndexMap **)*this, v6, &v15);
  if ( result < 0 )
  {
LABEL_24:
    v9 = v15;
    goto LABEL_25;
  }
  v9 = v15;
  LOBYTE(v11) = 1;
  result = (*((__int64 (__fastcall **)(IUnknown *, __int64, _QWORD, char *))v6 + 3))(
             this[7],
             v11,
             v15,
             (char *)this + 32);
  if ( result >= 0 && !this[6] && !*((_DWORD *)v6 + 10) )
  {
    if ( (*this)[2].lpVtbl )
      return -2147312509;
    result = 0;
  }
LABEL_25:
  if ( result == -2147319765 )
  {
    this[1] = 0LL;
    v6 = 0LL;
  }
  else if ( result < 0 )
  {
    return result;
  }
  return CXPContext::_CreateUnmappedElement((CXPContext *)this, v6, a4, v9, a5);
}
