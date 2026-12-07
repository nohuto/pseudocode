/*
 * XREFs of ?NotifyTokenInFrame@CFlipExBuffer@@UEAAJAEBVCToken@@PEA_N_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FromToken@CFlipToken@@SAPEBV1@PEBVCToken@@@Z
 *     ?GetRealizationAt@CCompositionBuffer@@IEBAPEAVCBufferRealization@@I@Z
 *     ?NotifyDirty@CCompositionBuffer@@QEAAXAEBUIRegion@@PEBUScrollOptimization@@@Z
 *     ?NotifyFullDirty@CCompositionBuffer@@QEAAXXZ
 *     ?UpdateAttributes@CFlipExBuffer@@IEAA_NAEBVCFlipToken@@@Z
 *     ?UpdateIndependentFlipState@CFlipExBuffer@@IEAA_NAEBVCFlipToken@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CFlipExBuffer::NotifyTokenInFrame(
        CFlipExBuffer *this,
        const struct CToken *a2,
        bool *a3,
        __int64 a4)
{
  const struct CFlipToken *v8; // rax
  char v9; // r13
  const struct CFlipToken *v10; // rsi
  int v11; // edi
  unsigned int v12; // ebp
  struct CBufferRealization *RealizationAt; // rax
  int v14; // ecx
  unsigned int v15; // eax

  *a3 = 0;
  v8 = CFlipToken::FromToken(a2);
  v9 = *((_BYTE *)this + 642);
  v10 = v8;
  v11 = 0;
  if ( !v8 )
  {
    v11 = -1073741811;
  }
  if ( v11 >= 0 )
  {
    v12 = *((_DWORD *)v8 + 30);
    if ( v12 >= *((_DWORD *)this + 72) )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      *((_DWORD *)this + 73) = (*(__int64 (__fastcall **)(const struct CFlipToken *))(*(_QWORD *)v8 + 112LL))(v8);
      if ( *((_DWORD *)this + 99) != v12 )
      {
        *((_DWORD *)this + 99) = v12;
        *a3 = 1;
        if ( (*(unsigned __int8 (__fastcall **)(const struct CToken *))(*(_QWORD *)a2 + 144LL))(a2) )
        {
          *((_BYTE *)this + 642) = 0;
        }
      }
      if ( CFlipExBuffer::UpdateAttributes(this, v10) )
      {
        *a3 = 1;
      }
      if ( CFlipExBuffer::UpdateIndependentFlipState(this, v10) )
      {
        *a3 = 1;
      }
      RealizationAt = CCompositionBuffer::GetRealizationAt(this, v12);
      v14 = *((_DWORD *)v10 + 143);
      if ( v14 != *((_DWORD *)RealizationAt + 20) )
      {
        *((_DWORD *)RealizationAt + 20) = v14;
        *a3 = 1;
      }
      if ( a4 )
      {
        v15 = *((_DWORD *)this + 73);
        if ( v15 > *((_DWORD *)this + 66) )
        {
          *((_QWORD *)this + 32) = a4;
          *((_DWORD *)this + 66) = v15;
        }
      }
      if ( v9 )
      {
        CCompositionBuffer::NotifyFullDirty(this);
      }
      else
      {
        CCompositionBuffer::NotifyDirty(
          this,
          *((const struct IRegion **)v10 + 12),
          (const struct CFlipToken *)((char *)v10 + 68));
      }
    }
  }
  return (unsigned int)v11;
}
