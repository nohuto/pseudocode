/*
 * XREFs of ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1805740A0
 * Callers:
 *     ?get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180573B40 (-get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180168D34 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x1805725C4 (-_GetAccName@CAccessible@@AEAAJPEAPEAG@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x1805727C8 (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::get_accName(CAccessible *this, struct tagVARIANT *a2, unsigned __int16 **a3)
{
  struct CMenuToolbarBase *v3; // rbx
  int v5; // r14d
  int ButtonCmd; // r15d
  __m128i v8; // xmm0
  IRecordInfo *pRecInfo; // xmm1_8
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned __int16 *v14; // rax
  UINT v15; // edx
  __int64 *v16; // rcx
  __int64 v17; // rax
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  struct CMenuToolbarBase *v19; // [rsp+28h] [rbp-D8h] BYREF
  LPARAM lParam[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v21; // [rsp+40h] [rbp-C0h]
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = (struct CMenuToolbarBase *)*((_QWORD *)this + 13);
  v5 = *((_DWORD *)this + 29);
  ButtonCmd = *((_DWORD *)this + 31);
  *a3 = 0LL;
  v8 = *(__m128i *)&a2->vt;
  pRecInfo = a2->pRecInfo;
  v10 = (*((_DWORD *)this + 32) >> 1) & 7;
  *(_QWORD *)&v21 = pRecInfo;
  v19 = v3;
  v18 = v5;
  *(__m128i *)lParam = v8;
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 != 2 )
        return 2147614723LL;
LABEL_12:
      *(_OWORD *)lParam = 0LL;
      v21 = 0LL;
      if ( (unsigned int)SendMessageW(*((HWND *)v3 + 2), 0x417u, v5, (LPARAM)lParam) && (lParam[1] & 0x100) != 0 )
      {
        v15 = 12855;
      }
      else
      {
        if ( *((_DWORD *)v3 + 15) != *((_DWORD *)this + 31) )
        {
          if ( (unsigned int)SendMessageW(*((HWND *)v3 + 2), 0x44Bu, ButtonCmd, 0LL) - 1 > 0x102
            || SendMessageW(*((HWND *)v3 + 2), 0x44Bu, ButtonCmd, (LPARAM)Buffer) <= 0 )
          {
LABEL_22:
            if ( (*((_DWORD *)this + 32) & 0xE) == 4 )
              (*(void (__fastcall **)(struct CMenuToolbarBase *))(*(_QWORD *)v3 + 16LL))(v3);
            return *a3 == 0LL ? 0x8007000E : 0;
          }
          SHStripMneumonicW(Buffer);
LABEL_21:
          *a3 = SysAllocString(Buffer);
          goto LABEL_22;
        }
        v15 = 12856;
      }
      LoadStringW(g_hinst, v15, Buffer, 260);
      goto LABEL_21;
    }
    if ( _mm_cvtsi128_si32(_mm_srli_si128(v8, 8)) )
    {
      if ( (int)CAccessible::_GetChildFromVariant(this, (const struct tagVARIANT *)lParam, &v19, &v18) < 0 )
        return 2147614723LL;
      v3 = v19;
      v5 = v18;
      ButtonCmd = GetButtonCmd(*((HWND *)v19 + 2), v18);
      goto LABEL_12;
    }
    if ( !(unsigned int)CAccessible::_GetAccName(this, a3) )
      return 0LL;
    LoadStringW(g_hinst, 0x3235u, Buffer, 100);
    v14 = SysAllocString(Buffer);
    *a3 = v14;
    if ( v14 )
      return 0LL;
    else
      return 2147942414LL;
  }
  else
  {
    v16 = (__int64 *)*((_QWORD *)this + 5);
    if ( !v16 )
      return 2147614723LL;
    v17 = *v16;
    *(__m128i *)lParam = v8;
    *(_QWORD *)&v21 = pRecInfo;
    return (*(__int64 (__fastcall **)(__int64 *, LPARAM *))(v17 + 80))(v16, lParam);
  }
}
