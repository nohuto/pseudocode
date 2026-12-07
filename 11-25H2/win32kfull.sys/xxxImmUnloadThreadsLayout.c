/*
 * XREFs of ?xxxImmUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@K@Z
 * Callers:
 *     ?xxxFreeImeKeyboardLayouts@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxImmUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@K@Z
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?ManualLock@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?xxxImmUnloadLayout@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?xxxImmUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@K@Z
 *     __security_check_cookie
 */

void __fastcall xxxImmUnloadThreadsLayout(ULONG_PTR *a1, int a2, struct tagTLBLOCK *a3, unsigned int a4)
{
  int v8; // ebp
  int v9; // edi
  ULONG_PTR *v10; // rbx
  ULONG_PTR v11; // rcx
  int v12; // eax
  __int64 v13; // r13
  unsigned int v14; // ebp
  int v15; // r12d
  bool v16; // r15
  __int64 v17; // rbx
  int v18; // esi
  struct tagTLBLOCK **v19; // rdi
  struct tagTHREADINFO **v20; // rsi
  struct tagTHREADINFO **v21; // rbx
  struct tagTLBLOCK **v22; // r14
  struct tagTLBLOCK *v23; // [rsp+30h] [rbp-268h] BYREF
  _OWORD v24[32]; // [rsp+38h] [rbp-260h] BYREF

  `vector constructor iterator'(
    (char *)v24,
    32LL,
    16LL,
    (void (__fastcall *)(char *))tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_);
  PtiCurrent();
  v23 = a3;
  v8 = 0;
  v9 = 0;
  if ( a2 > 0 )
  {
    v10 = a1;
    do
    {
      if ( v9 >= 16 )
      {
        break;
      }
      v11 = *v10;
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*v10 + 536), 0, 0) & 1) == 0
        && *(_QWORD *)(*v10 + 832)
        && *(_QWORD *)(*v10 + 480)
        && (a4 != 1
         || (**(_DWORD **)(W32GetUserSessionState(v11, 0LL) + 21056) & 4) != 0
         || (*(_WORD *)(*(_QWORD *)(*v10 + 480) + 42LL) & 0xF000) == 0xE000) )
      {
        Win32RawLockedW32Thread::ManualLock(&v24[2 * v9++], *v10);
      }
      ++v8;
      ++v10;
    }
    while ( v8 < a2 );
  }
  v12 = v8 + 1;
  if ( v9 != 16 )
  {
    v12 = v8;
  }
  if ( v12 >= a2 )
  {
    v13 = v9;
    v14 = 1;
    v15 = v9 - 1;
    v16 = a4 != 2;
    if ( a4 != 2 )
    {
      v14 = a4;
    }
    while ( 1 )
    {
      v17 = v13 - 1;
      v18 = v15;
      v19 = &v23;
      if ( v15 >= 0 )
      {
LABEL_30:
        if ( v16 )
        {
          v21 = &v19[4 * v17 + 2];
          v22 = &v19[4 * (unsigned int)v18 + 1];
          do
          {
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)*v21 + 134, 0, 0) & 1) == 0 )
            {
              xxxImmUnloadLayout(*v21, v14);
            }
            Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(v22, 0LL);
            v22 -= 4;
            v21 -= 4;
            --v18;
          }
          while ( v18 >= 0 );
        }
        else if ( v17 >= 0 )
        {
          v20 = &v19[4 * v17 + 2];
          do
          {
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)*v20 + 134, 0, 0) & 1) == 0 )
            {
              xxxImmUnloadLayout(*v20, v14);
            }
            v20 -= 4;
            --v17;
          }
          while ( v17 >= 0 );
        }
      }
      v19 = (struct tagTLBLOCK **)*v19;
      v18 = 15;
      v17 = 15LL;
      if ( v19 )
      {
        goto LABEL_30;
      }
      if ( v16 )
      {
        goto LABEL_15;
      }
      v16 = 1;
      v14 = 2;
    }
  }
  xxxImmUnloadThreadsLayout((struct tagTHREADINFO **)&a1[v12], a2 - v12, (struct tagTLBLOCK *)&v23, a4);
LABEL_15:
  `vector destructor iterator'(
    (char *)v24,
    32LL,
    16LL,
    (void (__fastcall *)(char *))tagTLBLOCK::_unnamed_type_list_::~_unnamed_type_list_);
}
