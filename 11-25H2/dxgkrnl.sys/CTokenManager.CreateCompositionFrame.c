/*
 * XREFs of ?CreateCompositionFrame@CTokenManager@@UEAAJAEBUCOMPOSITION_FRAME_INFO@@PEAPEAUICompositionFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CTokenManager::CreateCompositionFrame(
        CTokenManager *this,
        const struct COMPOSITION_FRAME_INFO *a2,
        struct ICompositionFrame **a3)
{
  unsigned int v6; // ebp
  _DWORD *Pool2; // rax
  _DWORD *v8; // rbx
  __int64 v9; // rax
  bool v10; // zf
  __int64 v11; // rax

  v6 = -1073741801;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x138uLL, 'fcMT');
  v8 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)Pool2 = &CCompositionFrame::`vftable';
    Pool2[2] = 1;
    *((_OWORD *)Pool2 + 2) = *(_OWORD *)a2;
    *((_OWORD *)Pool2 + 3) = *((_OWORD *)a2 + 1);
    *((_OWORD *)Pool2 + 4) = *((_OWORD *)a2 + 2);
    *((_OWORD *)Pool2 + 5) = *((_OWORD *)a2 + 3);
    *((_OWORD *)Pool2 + 6) = *((_OWORD *)a2 + 4);
    *((_OWORD *)Pool2 + 7) = *((_OWORD *)a2 + 5);
    *((_OWORD *)Pool2 + 8) = *((_OWORD *)a2 + 6);
    *((_OWORD *)Pool2 + 9) = *((_OWORD *)a2 + 7);
    *((_OWORD *)Pool2 + 10) = *((_OWORD *)a2 + 8);
    *((_OWORD *)Pool2 + 11) = *((_OWORD *)a2 + 9);
    v9 = *((_QWORD *)this + 2);
    v10 = v9 == -1;
    v11 = v9 + 1;
    *((_QWORD *)this + 2) = v11;
    if ( v10 )
    {
      *((_QWORD *)this + 2) = 1LL;
      v11 = 1LL;
    }
    v8[50] = 0;
    *((_QWORD *)v8 + 26) = 0LL;
    *((_QWORD *)v8 + 27) = 0LL;
    *((_QWORD *)v8 + 29) = 0LL;
    *((_QWORD *)v8 + 30) = 0LL;
    *((_WORD *)v8 + 124) = 0;
    *((_QWORD *)v8 + 24) = v11;
    *((_BYTE *)v8 + 224) = 0;
    *((_BYTE *)v8 + 250) = 0;
    *((_QWORD *)v8 + 38) = this;
    *((_QWORD *)v8 + 33) = v8 + 64;
    *((_QWORD *)v8 + 32) = v8 + 64;
    *((_QWORD *)v8 + 35) = v8 + 68;
    *((_QWORD *)v8 + 34) = v8 + 68;
    *((_QWORD *)v8 + 37) = v8 + 72;
    *((_QWORD *)v8 + 36) = v8 + 72;
    (**(void (__fastcall ***)(CTokenManager *))this)(this);
    v6 = 0;
    *a3 = (struct ICompositionFrame *)v8;
  }
  return v6;
}
