/*
 * XREFs of ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z
 *     ?WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z
 *     ?WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

__int64 __fastcall CUnmappedXmlElement::Write(const unsigned __int16 **this, struct IXmlWriter *a2)
{
  __int64 result; // rax
  const unsigned __int16 *NamespaceUriFromAttribute; // rax
  const unsigned __int16 *v6; // rdx
  int v7; // esi
  struct _DPA *v8; // rcx
  int v9; // edx
  PVOID Ptr; // rax
  struct IXmlWriterVtbl *lpVtbl; // rax

  result = CXmlElement::WriteHeaderComments((CXmlElement *)this, a2);
  if ( (int)result >= 0 )
  {
    NamespaceUriFromAttribute = CXmlElement::GetNamespaceUriFromAttribute((CXmlElement *)this, this[4]);
    v6 = NamespaceUriFromAttribute ? this[4] : 0LL;
    result = ((__int64 (__fastcall *)(struct IXmlWriter *, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *))a2->lpVtbl->WriteStartElement)(
               a2,
               v6,
               this[5],
               NamespaceUriFromAttribute);
    if ( (int)result >= 0 )
    {
      result = CXmlElement::WriteAttributes((CXmlElement *)this, a2);
      v7 = 0;
      if ( (int)result >= 0 )
      {
        do
        {
          v8 = (struct _DPA *)this[3];
          if ( v8 )
          {
            v9 = *(_DWORD *)v8;
          }
          else
          {
            v9 = 0;
            v8 = 0LL;
          }
          if ( v7 >= v9 )
          {
            break;
          }
          Ptr = DPA_GetPtr(v8, v7);
          result = (*(__int64 (__fastcall **)(PVOID, struct IXmlWriter *))(*(_QWORD *)Ptr + 24LL))(Ptr, a2);
          ++v7;
        }
        while ( (int)result >= 0 );
        if ( (int)result >= 0 )
        {
          lpVtbl = a2->lpVtbl;
          if ( *((_BYTE *)this + 48) )
          {
            return ((__int64 (__fastcall *)(struct IXmlWriter *))lpVtbl->WriteEndElement)(a2);
          }
          else
          {
            return ((__int64 (__fastcall *)(struct IXmlWriter *))lpVtbl->WriteFullEndElement)(a2);
          }
        }
      }
    }
  }
  return result;
}
