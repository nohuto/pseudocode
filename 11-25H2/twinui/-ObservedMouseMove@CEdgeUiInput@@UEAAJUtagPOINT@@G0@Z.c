/*
 * XREFs of ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x180028740
 * Callers:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_61e934c882cc9b5fd00ad3dad8865c85___ @ 0x180027DC0 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultHashPolicy_un.c)
 * Callees:
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180027514 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z @ 0x180028A00 (-ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1800A1560 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x1800A1818 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEdgeUiInput::ObservedMouseMove(
        CEdgeUiInput *this,
        struct tagPOINT a2,
        __int16 a3,
        struct tagPOINT a4)
{
  LONG y; // r8d
  LONG x; // r10d
  char *v6; // rbx
  char v7; // al
  CEdgeInvoker *v8; // rcx
  __int64 (__fastcall *v9)(CEdgeInvoker *__hidden, struct tagPOINT, struct tagPOINT); // rax
  __int64 v11; // rcx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  struct tagPOINT v13; // [rsp+48h] [rbp+20h]

  v13 = a4;
  if ( a3 )
  {
    y = 0;
    v13 = 0LL;
    x = 0;
    a4 = 0LL;
  }
  else
  {
    y = v13.y;
    x = v13.x;
  }
  v6 = (char *)this - 48;
  if ( *((_DWORD *)this + 38) != a2.x || (v7 = 0, *((_DWORD *)v6 + 51) != a2.y) )
    v7 = 1;
  *((struct tagPOINT *)v6 + 25) = a2;
  v8 = (CEdgeInvoker *)*((_QWORD *)v6 + 14);
  if ( v8 )
  {
    if ( v7 || x || y )
    {
      v9 = *(__int64 (__fastcall **)(CEdgeInvoker *__hidden, struct tagPOINT, struct tagPOINT))(*(_QWORD *)v8 + 40LL);
      if ( v9 == CEdgeInvoker::ObservedMouseMove )
        CEdgeInvoker::ObservedMouseMove(v8, a2, a4);
      else
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v9)(v8, a2, a4);
    }
  }
  else if ( v6[158] && v7 && !v6[160] && !CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)v6, a2) )
  {
    v12 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                (__int64 (__fastcall ****)(__int64, _DWORD *, __int64 *, __int64))v6 + 2,
                &v12) >= 0 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v12 + 80LL))(
        v12,
        (unsigned __int64)(v6 + 24) & -(__int64)(v6 != 0LL));
      CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)v6, 0);
    }
    v11 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return 0LL;
}
