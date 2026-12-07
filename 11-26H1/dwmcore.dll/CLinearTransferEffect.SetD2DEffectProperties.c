/*
 * XREFs of ?SetD2DEffectProperties@CLinearTransferEffect@@MEAAJPEAUID2D1Effect@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLinearTransferEffect::SetD2DEffectProperties(CLinearTransferEffect *this, struct ID2D1Effect *a2)
{
  __int64 v4; // rax
  int v5; // esi
  __int64 v6; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v18; // [rsp+50h] [rbp+20h] BYREF

  if ( !a2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      16LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\lineartransfereffect.cpp",
      (const char *)0x8007029CLL);
  }
  v4 = *(_QWORD *)a2;
  v18 = *((_DWORD *)this + 88);
  v5 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, int *, int))(v4 + 72))(a2, 0LL, 0LL, &v18, 4);
  if ( v5 < 0 )
  {
    v6 = 21LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\lineartransfereffect.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v8 = *(_QWORD *)a2;
  v18 = *((_DWORD *)this + 89);
  v5 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(v8 + 72))(a2, 1LL, 0LL, &v18, 4);
  if ( v5 < 0 )
  {
    v6 = 26LL;
    goto LABEL_5;
  }
  v18 = *((unsigned __int8 *)this + 360);
  v5 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(*(_QWORD *)a2 + 72LL))(
         a2,
         2LL,
         0LL,
         &v18,
         4);
  if ( v5 < 0 )
  {
    v6 = 31LL;
    goto LABEL_5;
  }
  v9 = *(_QWORD *)a2;
  v18 = *((_DWORD *)this + 91);
  v5 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(v9 + 72))(a2, 3LL, 0LL, &v18, 4);
  if ( v5 < 0 )
  {
    v6 = 36LL;
    goto LABEL_5;
  }
  v10 = *(_QWORD *)a2;
  v18 = *((_DWORD *)this + 92);
  v5 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(v10 + 72))(a2, 4LL, 0LL, &v18, 4);
  if ( v5 < 0 )
  {
    v6 = 41LL;
    goto LABEL_5;
  }
  v18 = *((unsigned __int8 *)this + 372);
  v5 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(*(_QWORD *)a2 + 72LL))(
         a2,
         5LL,
         0LL,
         &v18,
         4);
  if ( v5 < 0 )
  {
    v6 = 46LL;
    goto LABEL_5;
  }
  v11 = *(_QWORD *)a2;
  v18 = *((_DWORD *)this + 94);
  v5 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(v11 + 72))(a2, 6LL, 0LL, &v18, 4);
  if ( v5 < 0 )
  {
    v6 = 51LL;
    goto LABEL_5;
  }
  v12 = *(_QWORD *)a2;
  v18 = *((_DWORD *)this + 95);
  v5 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(v12 + 72))(a2, 7LL, 0LL, &v18, 4);
  if ( v5 < 0 )
  {
    v6 = 56LL;
    goto LABEL_5;
  }
  v18 = *((unsigned __int8 *)this + 384);
  v5 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(*(_QWORD *)a2 + 72LL))(
         a2,
         8LL,
         0LL,
         &v18,
         4);
  if ( v5 < 0 )
  {
    v6 = 61LL;
    goto LABEL_5;
  }
  v13 = *(_QWORD *)a2;
  v18 = *((_DWORD *)this + 97);
  v5 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(v13 + 72))(a2, 9LL, 0LL, &v18, 4);
  if ( v5 < 0 )
  {
    v6 = 66LL;
    goto LABEL_5;
  }
  v14 = *(_QWORD *)a2;
  v18 = *((_DWORD *)this + 98);
  v5 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(v14 + 72))(a2, 10LL, 0LL, &v18, 4);
  if ( v5 < 0 )
  {
    v6 = 71LL;
    goto LABEL_5;
  }
  v18 = *((unsigned __int8 *)this + 396);
  v5 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(*(_QWORD *)a2 + 72LL))(
         a2,
         11LL,
         0LL,
         &v18,
         4);
  if ( v5 < 0 )
  {
    v6 = 76LL;
    goto LABEL_5;
  }
  v18 = *((unsigned __int8 *)this + 397);
  v15 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, int *, int))(*(_QWORD *)a2 + 72LL))(
          a2,
          12LL,
          0LL,
          &v18,
          4);
  v16 = v15;
  if ( v15 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    81LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\lineartransfereffect.cpp",
    (const char *)(unsigned int)v15);
  return v16;
}
