/*
 * XREFs of ?HandleTransientInkDirtyRegion@CDrawingContext@@AEAAXXZ
 * Callers:
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDrawingContext::HandleTransientInkDirtyRegion(CDrawingContext *this)
{
  _DWORD **v1; // rbx
  _QWORD *v2; // rax
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rax
  int (__fastcall **v4)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_DWORD **)((char *)this + 7992);
  if ( **((_DWORD **)this + 999) )
  {
    v2 = (_QWORD *)*((_QWORD *)this + 6);
    if ( v2 )
    {
      if ( *v2 )
      {
        v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 224LL))(*v2);
        if ( v3 )
        {
          v4 = *v3;
          v5 = 0LL;
          if ( (*v4)(v3, &GUID_78f95c0d_ffd7_47bf_b918_8d28789a139f, &v5) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)v5 + 104LL))(v5, v1);
          }
          if ( v5 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
          }
        }
      }
    }
    **v1 = 0;
  }
}
