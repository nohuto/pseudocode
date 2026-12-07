/*
 * XREFs of ?CompleteIndependentFlipNotifyToken@CTokenQueue@@QEAA_N_KI@Z
 * Callers:
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 * Callees:
 *     ?CompleteIndependentFlipNotifyToken@CFlipToken@@UEAA_NXZ
 *     _guard_dispatch_icall
 */

char __fastcall CTokenQueue::CompleteIndependentFlipNotifyToken(CTokenQueue **this, __int64 a2, unsigned int a3)
{
  CTokenQueue *v3; // rbx
  char i; // si
  char *v8; // rdi
  char (__fastcall *v10)(CFlipToken *); // rax
  CFlipToken *v11; // rcx
  char v12; // al

  v3 = *this;
  for ( i = 0; v3 != (CTokenQueue *)this; v3 = *(CTokenQueue **)v3 )
  {
    v8 = (char *)v3 - 8;
    if ( *((_QWORD *)v3 + 6) == a2
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 112LL))((__int64)v3 - 8) <= a3 )
    {
      v10 = *(char (__fastcall **)(CFlipToken *))(*(_QWORD *)v8 + 160LL);
      v11 = (CTokenQueue *)((char *)v3 - 8);
      if ( v10 == CFlipToken::CompleteIndependentFlipNotifyToken )
      {
        v12 = CFlipToken::CompleteIndependentFlipNotifyToken(v11);
      }
      else
      {
        v12 = v10(v11);
      }
      i |= v12;
    }
  }
  return i;
}
