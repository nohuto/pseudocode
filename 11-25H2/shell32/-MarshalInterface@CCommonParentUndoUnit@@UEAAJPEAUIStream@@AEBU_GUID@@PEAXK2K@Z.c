/*
 * XREFs of ?MarshalInterface@CCommonParentUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x180195A60
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

HRESULT __fastcall CCommonParentUndoUnit::MarshalInterface(
        CCommonParentUndoUnit *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void *a4,
        DWORD dwDestContext,
        void *pvDestContext,
        DWORD mshlflags)
{
  int *v9; // rax
  int v10; // ecx
  HRESULT result; // eax
  int i; // edi
  struct _DPA *v13; // rcx
  int v14; // edx
  IUnknown *Ptr; // rax
  int pv; // [rsp+30h] [rbp-28h] BYREF

  if ( dwDestContext != 3 && dwDestContext )
    return -2147467263;
  v9 = (int *)*((_QWORD *)this + 7);
  if ( v9 )
    v10 = *v9;
  else
    v10 = 0;
  pv = v10;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0; ++i )
  {
    v13 = (struct _DPA *)*((_QWORD *)this + 7);
    if ( v13 )
      v14 = *(_DWORD *)v13;
    else
      v14 = 0;
    if ( i >= v14 )
      break;
    Ptr = (IUnknown *)DPA_GetPtr(v13, i);
    result = CoMarshalInterface(a2, &IID_IOleUndoUnit, Ptr, dwDestContext, pvDestContext, mshlflags);
  }
  return result;
}
