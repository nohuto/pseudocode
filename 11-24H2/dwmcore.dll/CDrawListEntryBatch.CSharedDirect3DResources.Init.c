/*
 * XREFs of ?Init@CSharedDirect3DResources@CDrawListEntryBatch@@AEAAJPEAVCD3DDevice@@@Z
 * Callers:
 *     ?Create@CSharedDirect3DResources@CDrawListEntryBatch@@SAJPEAVCD3DDevice@@PEAPEAV12@@Z
 * Callees:
 *     ?Initialize@?$CTypedConstantBuffer@M@@QEAAJPEAVCD3DDevice@@W4D3D11_USAGE@@@Z
 *     ?Initialize@?$CTypedConstantBuffer@ULightNoOpConstantBuffer@@@@QEAAJPEAVCD3DDevice@@W4D3D11_USAGE@@@Z
 *     ?Initialize@?$CTypedConstantBuffer@ULightPSConstantBuffer@@@@QEAAJPEAVCD3DDevice@@W4D3D11_USAGE@@@Z
 *     ?Initialize@?$CTypedConstantBuffer@ULightVSConstantBuffer@@@@QEAAJPEAVCD3DDevice@@W4D3D11_USAGE@@@Z
 *     ?Initialize@?$CTypedConstantBuffer@UVertexConstantBufferData@@@@QEAAJPEAVCD3DDevice@@W4D3D11_USAGE@@@Z
 *     ?Initialize@CD3DDynamicAppendBuffer@@QEAAJPEAVCD3DDevice@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDrawListEntryBatch::CSharedDirect3DResources::Init(
        CDrawListEntryBatch::CSharedDirect3DResources *this,
        struct CD3DDevice *a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  signed __int32 v6; // eax
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  signed __int32 v11; // eax

  v4 = CD3DDynamicAppendBuffer::Initialize(
         (CDrawListEntryBatch::CSharedDirect3DResources *)((char *)this + 16),
         a2,
         0x27100u);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x2Au, 0LL);
  }
  else
  {
    v6 = CD3DDynamicAppendBuffer::Initialize(
           (CDrawListEntryBatch::CSharedDirect3DResources *)((char *)this + 64),
           a2,
           0x3E80u);
    v5 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x2Bu, 0LL);
    }
    else
    {
      v7 = CTypedConstantBuffer<VertexConstantBufferData>::Initialize((struct ID3D11Buffer **)this + 14, a2);
      v5 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x2Cu, 0LL);
      }
      else
      {
        v8 = CTypedConstantBuffer<float>::Initialize((__int64 *)this + 34, (__int64)a2);
        v5 = v8;
        if ( v8 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x31u, 0LL);
        }
        else
        {
          v9 = CTypedConstantBuffer<LightVSConstantBuffer>::Initialize((__int64 *)this + 38, (__int64)a2);
          v5 = v9;
          if ( v9 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x32u, 0LL);
          }
          else
          {
            v10 = CTypedConstantBuffer<LightPSConstantBuffer>::Initialize((__int64 *)this + 74, (__int64)a2);
            v5 = v10;
            if ( v10 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x33u, 0LL);
            }
            else
            {
              v11 = CTypedConstantBuffer<LightNoOpConstantBuffer>::Initialize((__int64 *)this + 106, (__int64)a2);
              v5 = v11;
              if ( v11 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x34u, 0LL);
              }
            }
          }
        }
      }
    }
  }
  return v5;
}
