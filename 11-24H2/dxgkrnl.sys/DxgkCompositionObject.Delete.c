/*
 * XREFs of ?Delete@DxgkCompositionObject@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?Attach@DxgkAttachToObjectSession@@QEAAJXZ
 *     ?Delete@CCompositionSurface@@MEAAJPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall DxgkCompositionObject::Delete(_QWORD *a1, __int64 a2)
{
  bool v3; // zf
  int v4; // eax
  CCompositionSurface *v5; // rcx
  __int64 (__fastcall *v6)(CCompositionSurface *, void *); // rax
  _BYTE v7[192]; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v8[8]; // [rsp+E0h] [rbp-68h] BYREF
  PVOID Object; // [rsp+E8h] [rbp-60h]
  int v10; // [rsp+F0h] [rbp-58h]
  _KAPC_STATE ApcState; // [rsp+F8h] [rbp-50h] BYREF

  Object = 0LL;
  v3 = a1[2] == 0LL;
  v4 = *((_DWORD *)a1 + 2);
  v8[0] = 0;
  v10 = v4;
  if ( !v3 )
  {
    if ( (int)DxgkAttachToObjectSession::Attach((DxgkAttachToObjectSession *)v8, a2) >= 0 )
    {
      CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v7);
      v5 = (CCompositionSurface *)a1[2];
      v6 = *(__int64 (__fastcall **)(CCompositionSurface *, void *))(*(_QWORD *)v5 + 32LL);
      if ( v6 == CCompositionSurface::Delete )
      {
        CCompositionSurface::Delete(v5, a1);
      }
      else
      {
        v6(v5, a1);
      }
      CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v7);
    }
    if ( v8[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
  }
}
