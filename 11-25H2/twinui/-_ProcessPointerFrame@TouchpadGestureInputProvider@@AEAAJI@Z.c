/*
 * XREFs of ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18008AD74
 * Callers:
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18008AB68 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18008AC00 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     _lambda_2b54bda04e817165c9ec33a82a7565ad_::operator() @ 0x180360D3C (_lambda_2b54bda04e817165c9ec33a82a7565ad_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108BAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112C64 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_ProcessPointerFrame(
        TouchpadGestureInputProvider *this,
        unsigned int a2)
{
  const char *v4; // r9
  unsigned __int64 v6; // rax
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  const struct std::nothrow_t *v9; // rdx
  const struct std::nothrow_t *v10; // rdx
  const char *v11; // r9
  unsigned int LastError; // edi
  unsigned int v13; // eax
  __int64 v14; // r8
  int v15; // r9d
  __int64 v16; // rdx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  __int128 *v20; // rcx
  _DWORD *v21; // rdx
  int v22; // eax
  __int128 v23; // [rsp+20h] [rbp-49h]
  __int128 v24; // [rsp+30h] [rbp-39h]
  __int128 v25; // [rsp+40h] [rbp-29h]
  __int128 v26; // [rsp+50h] [rbp-19h]
  __int128 v27; // [rsp+60h] [rbp-9h]
  __int128 v28; // [rsp+70h] [rbp+7h]
  __int128 v29; // [rsp+80h] [rbp+17h]
  __int128 v30; // [rsp+90h] [rbp+27h]
  __int128 v31; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned int v33; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v34; // [rsp+E8h] [rbp+7Fh] BYREF

  v34 = 0;
  v33 = 0;
  if ( !(unsigned int)GetPointerFrameTouchpadInfoHistory(a2, &v34, &v33, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xDD,
             (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v4);
  if ( !v34 || !v33 )
    return 0LL;
  v6 = 152LL * v33 * v34;
  if ( !is_mul_ok(v33 * v34, 0x98uLL) )
    v6 = -1LL;
  v7 = operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    if ( (unsigned int)GetPointerFrameTouchpadInfoHistory(a2, &v34, &v33, v7) )
    {
      v13 = v8[2];
      if ( v13 > *((_DWORD *)this + 9) )
      {
        v14 = v33;
        v15 = 0;
        v16 = v34;
        *((_DWORD *)this + 9) = v13;
        v17 = v16 * v14;
        *((_DWORD *)this + 10) = a2;
        if ( (_DWORD)v16 * (_DWORD)v14 )
        {
          do
          {
            v18 = v17 - v15++;
            v19 = (unsigned int)(v18 - 1);
            v20 = (__int128 *)&v8[36 * v19];
            v23 = *v20;
            v24 = v20[1];
            v25 = v20[2];
            v26 = v20[3];
            v27 = v20[4];
            v28 = v20[5];
            v29 = v20[6];
            v30 = v20[7];
            v31 = v20[8];
            v21 = &v8[38 * (unsigned int)v19];
            *v21 = *v20;
            *(_OWORD *)(v21 + 2) = v23;
            *(_OWORD *)(v21 + 6) = v24;
            *(_OWORD *)(v21 + 10) = v25;
            *(_OWORD *)(v21 + 14) = v26;
            *(_OWORD *)(v21 + 18) = v27;
            *(_OWORD *)(v21 + 22) = v28;
            *(_OWORD *)(v21 + 26) = v29;
            *(_OWORD *)(v21 + 30) = v30;
            *(_OWORD *)(v21 + 34) = v31;
            v14 = v33;
            v16 = v34;
            v17 = v34 * v33;
          }
          while ( v15 != v34 * v33 );
        }
        v22 = ProcessPointerFramesInteractionContext2(*((_QWORD *)this + 3), v16, v14, v8);
        LastError = v22;
        if ( v22 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF9,
            (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
            (const char *)(unsigned int)v22);
      }
      else
      {
        LastError = 0;
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xE7,
                    (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                    v11);
    }
    operator delete(v8, v10);
    return LastError;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)0x8007000ELL);
    operator delete(0LL, v9);
    return 2147942414LL;
  }
}
