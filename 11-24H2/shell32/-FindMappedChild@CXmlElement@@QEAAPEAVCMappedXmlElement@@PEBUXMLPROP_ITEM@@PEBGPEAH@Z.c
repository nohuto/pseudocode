/*
 * XREFs of ?FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z @ 0x18048E984
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180494250 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct CMappedXmlElement *__fastcall CXmlElement::FindMappedChild(
        CXmlElement *this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int i; // edi
  struct _DPA *v7; // rcx
  int v8; // eax
  PVOID Ptr; // rbx
  const WCHAR *v10; // rdx

  for ( i = 0; ; ++i )
  {
    v7 = (struct _DPA *)*((_QWORD *)this + 3);
    if ( v7 )
    {
      v8 = *(_DWORD *)v7;
    }
    else
    {
      v8 = 0;
      v7 = 0LL;
    }
    Ptr = 0LL;
    if ( i >= v8 )
      break;
    Ptr = DPA_GetPtr(v7, i);
    if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr) == 5 )
    {
      if ( *((_QWORD *)Ptr + 4) )
      {
        if ( *((const struct XMLPROP_ITEM **)Ptr + 4) == a2 )
        {
          v10 = (const WCHAR *)*((_QWORD *)Ptr + 5);
          if ( !v10 || !StrCmpIW(0LL, v10) )
            break;
        }
      }
    }
  }
  return (struct CMappedXmlElement *)Ptr;
}
