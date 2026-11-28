/*
 * XREFs of ?_StgCreate@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803F6F10
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x18000EE40 (DisplayNameOfW.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x1803F651C (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CMergedFolder::_StgCreate(
        CMergedFolder *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  _QWORD *v5; // rsi
  int result; // eax
  WCHAR v11[264]; // [rsp+40h] [rbp-248h] BYREF

  v5 = (_QWORD *)((char *)this + 112);
  *a5 = 0LL;
  if ( *((_QWORD *)this + 14)
    || (result = CMergedFolder::_GetDestinationStorage(this, a3, (struct IStorage **)this + 14, (__int64)a4), result >= 0) )
  {
    result = DisplayNameOfW((__int64)this, a2, 0x8001u, v11, 0x104u);
    if ( result >= 0 )
    {
      if ( IsEqualGUID(a4, &IID_IStorage) )
      {
        return (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD, _QWORD, _DWORD, void **))(*(_QWORD *)*v5 + 40LL))(
                 *v5,
                 v11,
                 a3,
                 0LL,
                 0,
                 a5);
      }
      else if ( IsEqualGUID(a4, &IID_IStream) )
      {
        return (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD, _QWORD, _DWORD, void **))(*(_QWORD *)*v5 + 24LL))(
                 *v5,
                 v11,
                 a3,
                 0LL,
                 0,
                 a5);
      }
      else
      {
        return -2147024809;
      }
    }
  }
  return result;
}
