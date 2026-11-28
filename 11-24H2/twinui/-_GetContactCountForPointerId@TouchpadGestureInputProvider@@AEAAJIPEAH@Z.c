/*
 * XREFs of ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z @ 0x18008AFCC
 * Callers:
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18008AB58 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     _lambda_2b54bda04e817165c9ec33a82a7565ad_::operator() @ 0x180361A5C (_lambda_2b54bda04e817165c9ec33a82a7565ad_--operator().c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108DEC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112F44 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_GetContactCountForPointerId(
        TouchpadGestureInputProvider *this,
        UINT32 a2,
        int *a3)
{
  const char *v5; // r9
  unsigned __int64 v6; // rax
  POINTER_INFO *v7; // rax
  const char *v8; // r9
  POINTER_INFO *v9; // rbx
  const struct std::nothrow_t *p_pointerFlags; // rdx
  const char *v11; // r9
  int v12; // ecx
  __int64 v13; // r8
  bool v14; // zf
  int v15; // eax
  unsigned int LastError; // edi
  unsigned int v18; // ebx
  const struct std::nothrow_t *v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 pointerCount; // [rsp+30h] [rbp+8h] BYREF
  int v22; // [rsp+34h] [rbp+Ch]

  v22 = HIDWORD(this);
  *a3 = 0;
  pointerCount = 0;
  if ( !GetPointerFrameInfo(a2, &pointerCount, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xC5,
             (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v5);
  v6 = 96LL * pointerCount;
  if ( !is_mul_ok(pointerCount, 0x60uLL) )
    v6 = -1LL;
  v7 = (POINTER_INFO *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v7;
  if ( v7 )
  {
    if ( GetPointerFrameInfo(a2, &pointerCount, v7) )
    {
      v12 = 0;
      if ( pointerCount )
      {
        p_pointerFlags = (const struct std::nothrow_t *)&v9->pointerFlags;
        v13 = pointerCount;
        do
        {
          v14 = (*(_BYTE *)p_pointerFlags & 4) == 0;
          v15 = v12 + 1;
          p_pointerFlags = (const struct std::nothrow_t *)((char *)p_pointerFlags + 96);
          if ( v14 )
            v15 = v12;
          v12 = v15;
          --v13;
        }
        while ( v13 );
      }
      *a3 = v12;
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xC9,
                    (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                    v11);
    }
    operator delete(v9, p_pointerFlags);
    return LastError;
  }
  else
  {
    v18 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0xC8,
            (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
            v8);
    operator delete(0LL, v19);
    return v18;
  }
}
