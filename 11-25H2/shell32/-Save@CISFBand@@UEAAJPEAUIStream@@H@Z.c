/*
 * XREFs of ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x18056A540
 * Callers:
 *     ?Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z @ 0x18056D010 (-Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18056A058 (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?SavePidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180574F14 (-SavePidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CISFBand::Save(CISFBand *this, struct IStream *a2)
{
  __int64 v4; // rax
  int v5; // ecx
  bool v6; // zf
  unsigned int v7; // r9d
  int v8; // edx
  int v9; // eax
  struct IStreamVtbl *lpVtbl; // rax
  HRESULT v11; // edi
  __int16 v12; // ax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, LPPERSISTSTREAM *); // rcx
  struct _DPA *v14; // rdx
  LPPERSISTSTREAM pPStm; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h]
  int v19; // [rsp+50h] [rbp-10h]

  v18 = 0LL;
  v17 = 0LL;
  v19 = 0;
  v4 = *((_QWORD *)this + 35);
  v5 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
  if ( v4 )
    v5 = 8;
  v6 = *((_QWORD *)this + 36) == 0LL;
  DWORD1(v17) = v5;
  if ( !v6 && (*((_DWORD *)this + 110) & 0x20000) == 0 )
  {
    v5 = v4 != 0 ? 9 : 1;
    DWORD1(v17) = v5;
  }
  v7 = *((_DWORD *)this + 110);
  if ( (v7 & 0x400) != 0 && (*((_QWORD *)this + 44) || *((_QWORD *)this + 43)) )
  {
    v5 |= 0x100u;
    DWORD1(v17) = v5;
  }
  if ( (v7 & 1) != 0 )
  {
    v5 |= 2u;
    DWORD1(v17) = v5;
  }
  if ( (v7 & 0x100) != 0 )
  {
    v5 |= 0x40u;
    DWORD1(v17) = v5;
  }
  v8 = *((_DWORD *)this + 120);
  if ( (v8 & 8) != 0 )
  {
    v5 |= 0x80u;
    DWORD1(v17) = v5;
  }
  if ( (v8 & 0x80u) != 0 )
  {
    v5 |= 0x400u;
    DWORD1(v17) = v5;
  }
  if ( (v7 & 0x800) != 0 )
  {
    v5 |= 0x800u;
    DWORD1(v17) = v5;
  }
  if ( (v8 & 0x200) != 0 )
  {
    v5 |= 0x1000u;
    DWORD1(v17) = v5;
  }
  if ( (v8 & 0x20) != 0 )
  {
    v5 |= 0x200u;
    v9 = *((_DWORD *)this + 124);
    DWORD1(v17) = v5;
    LODWORD(v18) = v9;
  }
  if ( (v8 & 0x40) != 0 )
  {
    HIDWORD(v18) = *((_DWORD *)this + 125);
    v19 = *((_DWORD *)this + 126);
    DWORD1(v17) = v5 | 0x2000;
  }
  DWORD2(v17) = *((_DWORD *)this + 127);
  lpVtbl = a2->lpVtbl;
  LODWORD(v17) = 1835042;
  WORD6(v17) = (v7 >> 27) & 3;
  v11 = ((__int64 (__fastcall *)(struct IStream *, __int128 *, __int64, _QWORD))lpVtbl->Write)(a2, &v17, 28LL, 0LL);
  if ( v11 >= 0 )
  {
    v12 = WORD2(v17);
    if ( (BYTE4(v17) & 8) != 0 )
    {
      v11 = SavePidlAsLink(*((struct IUnknown **)this - 3), a2, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 35));
      if ( v11 < 0 )
        return (unsigned int)v11;
      v12 = WORD2(v17);
    }
    if ( (v12 & 1) == 0 )
      goto LABEL_35;
    v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPPERSISTSTREAM *))*((_QWORD *)this + 36);
    pPStm = 0LL;
    v11 = (**v13)(v13, &GUID_00000109_0000_0000_c000_000000000046, &pPStm);
    if ( v11 >= 0 )
    {
      v11 = OleSaveToStream(pPStm, a2);
      ((void (__fastcall *)(LPPERSISTSTREAM))pPStm->lpVtbl->Release)(pPStm);
    }
    if ( v11 >= 0 )
    {
      v12 = WORD2(v17);
LABEL_35:
      if ( (v12 & 0x100) != 0 )
      {
        v14 = (struct _DPA *)*((_QWORD *)this + 44);
        if ( !v14 )
          v14 = (struct _DPA *)*((_QWORD *)this + 43);
        return (unsigned int)OrderList_SaveToStream(a2, v14, *((struct IShellFolder **)this + 36));
      }
    }
  }
  return (unsigned int)v11;
}
