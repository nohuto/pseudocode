/*
 * XREFs of ?Initialize@?$CTypedConstantBuffer@UVertexConstantBufferData@@@@QEAAJPEAVCD3DDevice@@W4D3D11_USAGE@@@Z
 * Callers:
 *     ?Init@CSharedDirect3DResources@CDrawListEntryBatch@@AEAAJPEAVCD3DDevice@@@Z
 * Callees:
 *     ?Initialize@CTypedConstantBufferBase@@IEAAJPEAVCD3DDevice@@AEBUD3D11_BUFFER_DESC@@AEBUD3D11_SUBRESOURCE_DATA@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTypedConstantBuffer<VertexConstantBufferData>::Initialize(
        struct ID3D11Buffer **a1,
        struct CD3DDevice *a2)
{
  unsigned __int32 v2; // ebx
  signed __int32 v3; // eax
  struct D3D11_SUBRESOURCE_DATA v5; // [rsp+30h] [rbp-38h] BYREF
  struct D3D11_BUFFER_DESC v6; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( !*a1 )
  {
    v6.Usage = D3D11_USAGE_DEFAULT;
    v6.CPUAccessFlags = 0;
    v6.MiscFlags = 0;
    v6.StructureByteStride = 0;
    *(_QWORD *)&v5.SysMemPitch = 0LL;
    v5.pSysMem = a1 + 2;
    v6.ByteWidth = 128;
    v6.BindFlags = 4;
    v3 = CTypedConstantBufferBase::Initialize(a1, a2, &v6, &v5);
    v2 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x44u, 0LL);
    }
  }
  return v2;
}
