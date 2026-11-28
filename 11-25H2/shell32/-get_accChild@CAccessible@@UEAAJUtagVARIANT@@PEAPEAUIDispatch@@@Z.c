/*
 * XREFs of ?get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x1805737F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x1805726C0 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x1805727C8 (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x1805728A0 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::get_accChild(CAccessible *this, struct tagVARIANT *a2, struct IDispatch **a3)
{
  __m128i v5; // xmm0
  __int64 result; // rax
  IRecordInfo *pRecInfo; // xmm1_8
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rdx
  LONG v12; // r8d
  __int64 *v13; // rcx
  __int64 v14; // rax
  int v15[4]; // [rsp+30h] [rbp-40h] BYREF
  struct tagVARIANT v16; // [rsp+40h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = *(__m128i *)&a2->vt;
  result = 2147614723LL;
  pRecInfo = a2->pRecInfo;
  v8 = (*((_DWORD *)this + 32) >> 1) & 7;
  v16.pRecInfo = pRecInfo;
  *(__m128i *)&v16.vt = v5;
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 2 )
      {
        if ( ((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 120LL))(
                *((_QWORD *)this + 13),
                *((unsigned int *)this + 31)) & 8) != 0 )
        {
          v11 = *((_QWORD *)this + 13);
          v12 = *((_DWORD *)this + 29);
          memset(&v16, 0, sizeof(v16));
          result = CAccessible::_GetVariantFromChildIndex(this, *(HWND *)(v11 + 16), v12, &v16);
          if ( (int)result >= 0 )
          {
            result = (*(__int64 (__fastcall **)(_QWORD, struct tagVARIANT *, GUID *, struct IDispatch **))(**((_QWORD **)this + 11) + 72LL))(
                       *((_QWORD *)this + 11),
                       &v16,
                       &GUID_00020400_0000_0000_c000_000000000046,
                       a3);
            if ( (int)result < 0 )
              return 1LL;
          }
        }
        else
        {
          return 2147500034LL;
        }
      }
    }
    else if ( (unsigned __int16)_mm_cvtsi128_si32(v5) != 3 || _mm_cvtsi128_si32(_mm_srli_si128(v5, 8)) )
    {
      v15[0] = 0;
      CAccessible::_GetChildFromVariant(this, &v16, 0LL, v15);
      return CAccessible::_GetAccessibleItem(this, v15[0], a3);
    }
    else
    {
      return 2147942487LL;
    }
  }
  else
  {
    v13 = (__int64 *)*((_QWORD *)this + 5);
    if ( v13 )
    {
      v14 = *v13;
      *(__m128i *)&v16.vt = v5;
      v16.pRecInfo = pRecInfo;
      return (*(__int64 (__fastcall **)(__int64 *, struct tagVARIANT *))(v14 + 72))(v13, &v16);
    }
  }
  return result;
}
