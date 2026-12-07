/*
 * XREFs of ?Initialize@CCompositionSwapchainBuffer@@AEAAJ_N_K1@Z
 * Callers:
 *     ?Create@CCompositionSwapchainBuffer@@SAJ_N_K_KPEAPEAV1@@Z
 * Callees:
 *     ?InitializeAttributes@CFlipExBuffer@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 *     memset
 */

__int64 __fastcall CCompositionSwapchainBuffer::Initialize(
        CCompositionSwapchainBuffer *this,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ebx
  __int64 result; // rax
  _DWORD v9[36]; // [rsp+20h] [rbp-98h] BYREF

  v5 = a2;
  memset(v9, 0, sizeof(v9));
  v9[34] = 16 * (v5 | (2 * (v5 | (2 * v5))));
  v9[17] = 1;
  result = CFlipExBuffer::InitializeAttributes(this, (const struct CSM_BUFFER_ATTRIBUTES *)v9);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 46) |= 0x4000u;
    result = 0LL;
    *((_QWORD *)this + 42) = 0LL;
    *((_QWORD *)this + 92) = 0LL;
    *((_DWORD *)this + 30) = 1065353216;
    *((_DWORD *)this + 33) = 1065353216;
    *((_QWORD *)this + 90) = a3;
    *((_QWORD *)this + 91) = a4;
    *((_DWORD *)this + 23) = 1;
    *((_BYTE *)this + 744) = 1;
  }
  return result;
}
