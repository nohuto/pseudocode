/*
 * XREFs of ?DoFontManagement@@YAKAEAVUDCOBJ@@KKPEAXK1AEBUTag@RFONTOBJ@@@Z
 * Callers:
 *     ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ??0SURFFAKEOBJ@@QEAA@PEAUHDEV__@@PEAUDHPDEV__@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 *     ?bUMPD@UDCOBJ@@QEBA@XZ
 *     ?vGuard@CAutoTGO@@QEAAXPEAXP6AX0@Z@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memmove
 *     PALLOCMEM
 *     PALLOCNOZ
 *     wil::scope_exit__NtGdiSetPUMPDOBJ_::_2_::_lambda_1___
 */

__int64 __fastcall DoFontManagement(
        struct UDCOBJ *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        void *a6)
{
  size_t v7; // rdi
  void *v10; // rbx
  __int64 v11; // r8
  const struct RFONTOBJ::Tag *v12; // r9
  __int64 (__fastcall *v13)(__int64, _QWORD *, __int64, _QWORD, unsigned __int16 *, unsigned int, void *); // r13
  __int64 v14; // rcx
  unsigned int v15; // ebx
  void *v16; // rcx
  _QWORD *v17; // rdx
  unsigned __int64 v18; // r14
  bool v19; // zf
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v26; // rdx
  _QWORD *v27; // [rsp+40h] [rbp-1A8h] BYREF
  void **v28; // [rsp+48h] [rbp-1A0h] BYREF
  char v29; // [rsp+50h] [rbp-198h]
  _QWORD v30[2]; // [rsp+58h] [rbp-190h] BYREF
  void *v31; // [rsp+68h] [rbp-180h]
  _BYTE v32[32]; // [rsp+70h] [rbp-178h] BYREF
  int v33; // [rsp+90h] [rbp-158h]
  _BYTE v34[32]; // [rsp+A0h] [rbp-148h] BYREF
  __int64 v35; // [rsp+C0h] [rbp-128h]
  _BYTE v36[96]; // [rsp+140h] [rbp-A8h] BYREF

  v7 = a3;
  v10 = a6;
  v31 = a6;
  v30[0] = 0LL;
  v27 = v30;
  wil::scope_exit__NtGdiSetPUMPDOBJ_::_2_::_lambda_1___((__int64)&v28, &v27);
  v13 = *(__int64 (__fastcall **)(__int64, _QWORD *, __int64, _QWORD, unsigned __int16 *, unsigned int, void *))(v11 + 3056);
  if ( !v13 )
  {
    goto LABEL_31;
  }
  if ( a2 == 8 )
  {
    if ( (*(_DWORD *)(v11 + 40) & 0x8000) != 0 )
    {
      v14 = *(_QWORD *)(v11 + 1784);
    }
    else
    {
      v14 = 0LL;
    }
    v15 = v13(v14, 0LL, 8LL, (unsigned int)v7, a4, 0, 0LL);
    if ( !v29 )
    {
      return v15;
    }
    v16 = *v28;
    goto LABEL_40;
  }
  v27 = 0LL;
  RFONTOBJ::vInit((RFONTOBJ *)&v27, a1, 0, 2u, v12);
  v17 = v27;
  if ( v27 )
  {
    v33 = 0;
    if ( a2 == 514 )
    {
      v18 = (unsigned __int64)(int)v7 >> 1;
      if ( (unsigned int)UDCOBJ::bUMPD(a1) )
      {
        if ( (unsigned int)v7 > 0x2710000
          || (v20 = (unsigned __int16 *)PALLOCNOZ(v7, 1886221383LL), v21 = v20, (v30[1] = v20) == 0LL) )
        {
LABEL_12:
          CAutoTGO::vUnguard((CAutoTGO *)v32);
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v27);
          v19 = v29 == 0;
          goto LABEL_32;
        }
        memmove(v20, a4, v7);
      }
      else
      {
        v21 = a4;
      }
      LODWORD(v7) = 4 * v18;
      if ( (unsigned int)v18 > 0x9C4000 )
      {
        v22 = 0LL;
      }
      else
      {
        v22 = PALLOCMEM(v7, 1835426887LL);
      }
      v30[0] = v22;
      if ( !v22 )
      {
        if ( v21 != a4 )
        {
          Win32FreePool(v21);
        }
        goto LABEL_12;
      }
      CAutoTGO::vGuard((CAutoTGO *)v32, v22, Win32FreePool);
      if ( (int)v18 > 1 )
      {
        RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v27, v21 + 1, v18 - 1, (unsigned int *)(v30[0] + 4LL), 0, 0);
      }
      *(_DWORD *)v30[0] = *v21;
      if ( v21 != a4 )
      {
        Win32FreePool(v21);
      }
      a4 = (unsigned __int16 *)v30[0];
      v17 = v27;
      v10 = v31;
    }
    v23 = (*(_QWORD *)(*(_QWORD *)a1 + 496LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)a1 + 496LL) != 0LL);
    if ( v23 )
    {
      v15 = v13(v23, v17, a2, (unsigned int)v7, a4, a5, v10);
    }
    else
    {
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v36);
      SURFFAKEOBJ::SURFFAKEOBJ(
        (SURFFAKEOBJ *)v34,
        *(HDEV *)(*(_QWORD *)a1 + 48LL),
        *(struct DHPDEV__ **)(*(_QWORD *)a1 + 24LL));
      if ( !v35 )
      {
        SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v34, v24);
        ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v36);
        CAutoTGO::vUnguard((CAutoTGO *)v32);
        goto LABEL_30;
      }
      v15 = v13((v35 + 24) & -(__int64)(v35 != 0), v27, a2, (unsigned int)v7, a4, a5, v10);
      SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v34, v26);
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v36);
    }
    CAutoTGO::vUnguard((CAutoTGO *)v32);
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v27);
    if ( !v29 )
    {
      return v15;
    }
    v16 = *v28;
LABEL_40:
    if ( v16 )
    {
      Win32FreePool(v16);
    }
    return v15;
  }
LABEL_30:
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v27);
LABEL_31:
  v19 = v29 == 0;
LABEL_32:
  if ( !v19 && *v28 )
  {
    Win32FreePool(*v28);
  }
  return 0LL;
}
