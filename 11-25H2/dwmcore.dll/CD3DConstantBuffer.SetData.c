/*
 * XREFs of ?SetData@CD3DConstantBuffer@@QEAAJV?$span@$$CBE$0?0@gsl@@@Z
 * Callers:
 *     ?SetScratchConstantBuffer@CSurfaceShaderComposer@@QEAAJV?$span@$$CBE$0?0@gsl@@I@Z
 * Callees:
 *     ?Map@CD3DDevice@@QEAAJPEAUID3D11Resource@@IW4D3D11_MAP@@IPEAUD3D11_MAPPED_SUBRESOURCE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

__int64 __fastcall CD3DConstantBuffer::SetData(__int64 a1, unsigned int *a2, int a3)
{
  __int64 v3; // rax
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  unsigned int v8; // ecx
  __int64 v9; // rcx
  unsigned int v11; // [rsp+20h] [rbp-28h]
  void *v12[2]; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  *(_OWORD *)v12 = 0LL;
  v6 = CD3DDevice::Map(
         *(CD3DDevice **)(v3 + 80),
         *(struct ID3D11Resource **)(a1 + 120),
         a3,
         4LL,
         v11,
         (struct D3D11_MAPPED_SUBRESOURCE *)v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x4Bu, 0LL);
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 128);
    if ( v8 >= *a2 )
    {
      v8 = *a2;
    }
    memcpy_0(v12[0], *((const void **)a2 + 1), v8);
    v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 80LL) + 560LL);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 120LL))(v9, *(_QWORD *)(a1 + 120), 0LL);
  }
  return v7;
}
