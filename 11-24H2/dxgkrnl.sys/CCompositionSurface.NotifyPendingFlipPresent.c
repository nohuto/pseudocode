/*
 * XREFs of ?NotifyPendingFlipPresent@CCompositionSurface@@QEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N2@Z
 * Callers:
 *     ?NotifyPendingFlipPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?NotifyPendingFlipPresent@CFlipExBuffer@@UEAAXAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N1@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionSurface::NotifyPendingFlipPresent(
        CCompositionSurface *this,
        __int64 a2,
        const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *a3,
        bool *a4,
        bool *a5)
{
  unsigned int v5; // edi
  _QWORD **v8; // rcx
  _QWORD *i; // rax
  CFlipExBuffer *v10; // rbx
  void (__fastcall *v11)(CFlipExBuffer *, const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *, bool *, bool *); // rax

  v5 = 0;
  if ( *((_DWORD *)this + 30) )
  {
    v8 = (_QWORD **)((char *)this + 104);
    for ( i = *v8; i != v8; i = (_QWORD *)*i )
    {
      v10 = (CFlipExBuffer *)(i - 3);
      if ( *(i - 1) == a2 )
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)v10 + 8LL))(i - 3) != 2 )
        {
          return (unsigned int)-1073741811;
        }
        v11 = *(void (__fastcall **)(CFlipExBuffer *, const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *, bool *, bool *))(*(_QWORD *)v10 + 72LL);
        if ( v11 == CFlipExBuffer::NotifyPendingFlipPresent )
        {
          CFlipExBuffer::NotifyPendingFlipPresent(v10, a3, a4, a5);
        }
        else
        {
          v11(v10, a3, a4, a5);
        }
        return v5;
      }
    }
  }
  return (unsigned int)-1073741811;
}
