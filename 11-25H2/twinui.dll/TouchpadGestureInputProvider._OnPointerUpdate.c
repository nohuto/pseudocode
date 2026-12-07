/*
 * XREFs of ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z
 * Callers:
 *     _lambda_15233fa921a0119057d84212b646a627_::operator()
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchpadGestureInputProvider::_OnPointerUpdate(TouchpadGestureInputProvider *this, UINT32 a2)
{
  int v4; // esi
  const char *v5; // r9
  __int64 v6; // rax
  POINTER_INFO *v7; // rax
  const char *v8; // r9
  POINTER_INFO *v9; // rbx
  const struct std::nothrow_t *v10; // rdx
  const char *v11; // r9
  POINTER_FLAGS *p_pointerFlags; // rcx
  bool v13; // zf
  int v14; // eax
  int LastError; // eax
  const struct std::nothrow_t *v16; // rdx
  POINTER_INFO *v17; // rcx
  int v18; // edi
  int v19; // eax
  unsigned int v20; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  UINT32 pointerCount; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  pointerCount = 0;
  if ( GetPointerFrameInfo(a2, &pointerCount, 0LL) )
  {
    v6 = 96LL * pointerCount;
    if ( !is_mul_ok(pointerCount, 0x60uLL) )
    {
      v6 = -1LL;
    }
    v7 = (POINTER_INFO *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v7;
    if ( v7 )
    {
      if ( GetPointerFrameInfo(a2, &pointerCount, v7) )
      {
        if ( pointerCount )
        {
          p_pointerFlags = &v9->pointerFlags;
          v10 = (const struct std::nothrow_t *)pointerCount;
          do
          {
            v13 = (*(_BYTE *)p_pointerFlags & 4) == 0;
            v14 = v4 + 1;
            p_pointerFlags += 24;
            if ( v13 )
            {
              v14 = v4;
            }
            v4 = v14;
            v10 = (const struct std::nothrow_t *)((char *)v10 - 1);
          }
          while ( v10 );
        }
        operator delete(v9, v10);
        goto LABEL_15;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xC9,
                    (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                    v11);
      v17 = v9;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xC8,
                    (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                    v8);
      v17 = 0LL;
    }
    v18 = LastError;
    operator delete(v17, v16);
  }
  else
  {
    v18 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0xC5,
            (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
            v5);
  }
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      173LL,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v18);
    return (unsigned int)v18;
  }
LABEL_15:
  *((_DWORD *)this + 8) = v4;
  v19 = TouchpadGestureInputProvider::_ProcessPointerFrame(this, a2);
  v20 = v19;
  if ( v19 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    176LL,
    (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
    (const char *)(unsigned int)v19);
  return v20;
}
