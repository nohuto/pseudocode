/*
 * XREFs of ?EmitUpdateCommands@CVisualSurfaceMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyCommitMustBeLastForFrame@CApplicationChannel@DirectComposition@@QEAAX_N@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_111a47ea54d40238ee4bf82dd15994f9___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_af64f2dae60dfc1c39a36c37ff2c2ed9___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_e729cec4809a2969eb9b9e31d395b797___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_f310ad4bd11bf0ddd97c4ae1fe7ecd67___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_f90b95a5070878dcf2454476642f347a___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommandToClearFlag__lambda_4ad76b37c5f805c67429e5a989919464___
 */

char __fastcall DirectComposition::CVisualSurfaceMarshaler::EmitUpdateCommands(
        DirectComposition::CVisualSurfaceMarshaler *this,
        struct DirectComposition::CBatch **a2,
        __int64 a3)
{
  int v3; // eax
  char v4; // di
  DirectComposition::CResourceMarshaler *v8; // rdx
  DirectComposition::CApplicationChannel *v9; // rsi
  DirectComposition::CVisualSurfaceMarshaler *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_DWORD *)this + 4);
  v4 = 0;
  v10 = this;
  if ( (v3 & 0x20) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_f310ad4bd11bf0ddd97c4ae1fe7ecd67___(
            (__int64)this,
            a2,
            (__int64)&v10) )
    {
      return v4;
    }
    *((_DWORD *)this + 4) &= ~0x20u;
    v3 = *((_DWORD *)this + 4);
  }
  v10 = this;
  if ( (v3 & 0x40) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_f90b95a5070878dcf2454476642f347a___(
            (__int64)this,
            a2,
            (__int64)&v10) )
    {
      return v4;
    }
    *((_DWORD *)this + 4) &= ~0x40u;
    v3 = *((_DWORD *)this + 4);
  }
  v10 = this;
  if ( (v3 & 0x80u) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_e729cec4809a2969eb9b9e31d395b797___(
            (__int64)this,
            a2,
            (__int64)&v10) )
    {
      return v4;
    }
    *((_DWORD *)this + 4) &= ~0x80u;
    v3 = *((_DWORD *)this + 4);
  }
  v10 = this;
  if ( (v3 & 0x100) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_af64f2dae60dfc1c39a36c37ff2c2ed9___(
            (__int64)this,
            a2,
            (__int64)&v10) )
    {
      return v4;
    }
    *((_DWORD *)this + 4) &= ~0x100u;
    v3 = *((_DWORD *)this + 4);
  }
  v10 = this;
  if ( (v3 & 0x200) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_111a47ea54d40238ee4bf82dd15994f9___(
            (__int64)this,
            a2,
            (__int64)&v10) )
    {
      return v4;
    }
    *((_DWORD *)this + 4) &= ~0x200u;
  }
  if ( *((_BYTE *)this + 92) )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommandToClearFlag__lambda_4ad76b37c5f805c67429e5a989919464___(
            (__int64)this,
            a2,
            a3) )
    {
      return v4;
    }
    v8 = (DirectComposition::CResourceMarshaler *)*((_QWORD *)this + 7);
    v9 = (DirectComposition::CApplicationChannel *)*((_QWORD *)*a2 + 1);
    if ( v8 )
    {
      DirectComposition::CApplicationChannel::ReleaseResource(v9, v8);
      *((_QWORD *)this + 7) = 0LL;
    }
    DirectComposition::CApplicationChannel::NotifyCommitMustBeLastForFrame(v9, 0);
  }
  return 1;
}
