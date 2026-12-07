/*
 * XREFs of ?UpdateIndependentFlipState@CFlipExBuffer@@IEAA_NAEBVCFlipToken@@@Z
 * Callers:
 *     ?NotifyTokenInFrame@CFlipExBuffer@@UEAAJAEBVCToken@@PEA_N_K@Z
 * Callees:
 *     ?IsIndependentFlip@CFlipToken@@UEBA_NXZ
 *     _guard_dispatch_icall
 */

char __fastcall CFlipExBuffer::UpdateIndependentFlipState(CFlipExBuffer *this, const struct CFlipToken *a2)
{
  int v2; // eax
  char v3; // bl
  bool (__fastcall *v6)(CFlipToken *); // rax
  bool IsIndependentFlip; // al

  v2 = *((_DWORD *)this + 100);
  v3 = 0;
  if ( v2 != 4 )
  {
    if ( v2 != -1 )
    {
      if ( v2 != 1 )
      {
        if ( v2 != 3 )
        {
          return v3;
        }
        goto LABEL_2;
      }
      if ( (*(unsigned __int8 (__fastcall **)(const struct CFlipToken *))(*(_QWORD *)a2 + 176LL))(a2) )
      {
        *((_DWORD *)this + 100) = -1;
      }
      else
      {
        if ( !*((_BYTE *)a2 + 580) || *((_QWORD *)a2 + 75) != *((_QWORD *)this + 69) )
        {
          return v3;
        }
        *((_DWORD *)this + 100) = 2;
      }
    }
    return 1;
  }
LABEL_2:
  v6 = *(bool (__fastcall **)(CFlipToken *))(*(_QWORD *)a2 + 144LL);
  if ( v6 == CFlipToken::IsIndependentFlip )
  {
    IsIndependentFlip = CFlipToken::IsIndependentFlip(a2);
  }
  else
  {
    IsIndependentFlip = v6(a2);
  }
  if ( IsIndependentFlip )
  {
    v3 = *((_BYTE *)this + 641);
  }
  else
  {
    v3 = 1;
  }
  *((_DWORD *)this + 100) = IsIndependentFlip ? 4 : -1;
  return v3;
}
