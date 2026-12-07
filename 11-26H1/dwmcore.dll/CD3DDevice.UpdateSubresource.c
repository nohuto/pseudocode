/*
 * XREFs of ?UpdateSubresource@CD3DDevice@@QEAAXPEAUID3D11Resource@@PEBUtagRECT@@PEBXI_N@Z
 * Callers:
 *     ?UpdateGradientStrip@CAtlasTexture@@QEAAXPEBVCAtlasEntry@@V?$span@$$CBE$0?0@gsl@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD3DDevice::UpdateSubresource(
        CD3DDevice *this,
        struct ID3D11Resource *a2,
        const struct tagRECT *a3,
        const void *a4,
        unsigned int a5,
        bool a6)
{
  __int64 v6; // rcx
  _DWORD v7[6]; // [rsp+50h] [rbp-28h] BYREF

  v6 = *((_QWORD *)this + 69);
  v7[0] = a3->left;
  v7[1] = a3->top;
  v7[3] = a3->right;
  v7[4] = a3->bottom;
  v7[2] = 0;
  v7[5] = 1;
  (*(void (__fastcall **)(__int64, struct ID3D11Resource *, _QWORD, _DWORD *, const void *, unsigned int, _DWORD, bool))(*(_QWORD *)v6 + 928LL))(
    v6,
    a2,
    0LL,
    v7,
    a4,
    a5,
    0,
    a6);
}
