/*
 * XREFs of ?PointerUp@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 * Callers:
 *     ?PointerUp@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 *     ?PointerUp@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 * Callees:
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z
 *     ?_ResetCapture@CMultitaskingViewElementBase@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CMultitaskingViewElementBase::PointerUp(_DWORD *a1, unsigned int a2, __int64 *a3)
{
  char v6; // bl
  __int64 v7; // rsi
  __int64 v8; // rax
  char v9; // al
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64); // rbx
  __int64 v11; // r8
  _BYTE v13[56]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_DWORD *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, a3);
  v6 = 0;
  if ( a1[25] == a2 )
  {
    v7 = *((_QWORD *)a1 + 16);
    if ( v7 )
    {
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v7 + 208LL);
      v11 = CMultitaskingViewElementBase::_MapArgumentsToChild((__int64)a1, (__int64)v13, a3);
      v9 = v10(v7, a2, v11);
    }
    else
    {
      v8 = *(_QWORD *)a1;
      v14 = *a3;
      if ( !(*(unsigned __int8 (__fastcall **)(_DWORD *, __int64 *))(v8 + 112))(a1, &v14) )
      {
LABEL_7:
        CMultitaskingViewElementBase::_ResetCapture((CMultitaskingViewElementBase *)a1);
        return v6;
      }
      v9 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, __int64 *))(*(_QWORD *)a1 + 552LL))(a1, a2, a3);
    }
    v6 = v9;
    goto LABEL_7;
  }
  return v6;
}
