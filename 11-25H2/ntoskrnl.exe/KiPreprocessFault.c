/*
 * XREFs of KiPreprocessFault
 * Callers:
 *     KiDispatchException
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheckEx
 *     KiCheckForAtlThunk
 *     KiEnableOptionalXStateFeatures
 *     KiOp_Mov
 *     KiOp_Priv
 *     KiOpCheckUnhandledSecurePciAccessViolation
 *     KiOpDecode
 *     KiOpPreprocessSecureFault
 */

char __fastcall KiPreprocessFault(int *BugCheckParameter2, ULONG_PTR BugCheckParameter3, char a3)
{
  int v3; // eax
  char v4; // si
  __int16 v8; // ax
  void *v9; // rcx
  void *v10; // rdx
  bool v11; // cf
  int v12; // r14d
  int v13; // eax
  __int64 v14; // rsi
  __int64 (__fastcall *v15)(__int64); // rax
  char v16; // di
  struct _KTHREAD *CurrentThread; // rcx
  void *v19; // rax
  unsigned __int16 SListFaultCount; // ax
  unsigned __int16 v21; // ax
  _OWORD v22[3]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v23; // [rsp+60h] [rbp-9h]
  __int128 v24; // [rsp+70h] [rbp+7h]
  __int128 v25; // [rsp+80h] [rbp+17h]
  __int128 v26; // [rsp+90h] [rbp+27h]
  __int64 v27; // [rsp+D0h] [rbp+67h] BYREF

  v3 = *BugCheckParameter2;
  v4 = 0;
  v27 = -1LL;
  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( v3 != 268435460 )
  {
    switch ( v3 )
    {
      case 268435457:
        v12 = 0x80000000;
        *BugCheckParameter2 = -1073741819;
        goto LABEL_8;
      case 268435458:
        break;
      case 268435459:
        v12 = 0x20000000;
        *BugCheckParameter2 = -1073741676;
        goto LABEL_8;
      case 268435462:
        v4 = 1;
        if ( !KiOpPreprocessSecureFault((ULONG_PTR)BugCheckParameter2, BugCheckParameter3, &v27) )
        {
          goto LABEL_2;
        }
        return 1;
      case 268435463:
        *BugCheckParameter2 = -1073741819;
        v12 = 0x4000000;
        goto LABEL_8;
      case 268435472:
        if ( (int)KiEnableOptionalXStateFeatures((__int64)KeGetCurrentThread(), *((_QWORD *)BugCheckParameter2 + 4)) >= 0 )
        {
          return 1;
        }
        break;
      default:
        return 0;
    }
    v12 = 0x40000000;
    *BugCheckParameter2 = -1073741795;
LABEL_8:
    v13 = KiOpDecode((__int64)BugCheckParameter2, BugCheckParameter3, a3, v12, (__int64)v22);
    if ( v13 < 0 )
    {
      v16 = 0;
    }
    else
    {
      if ( v4 )
      {
        HIDWORD(v23) |= 0x2000000u;
        *((_QWORD *)&v26 + 1) = v27;
      }
      v14 = *((_QWORD *)&v25 + 1);
      if ( *((_QWORD *)&v25 + 1) )
      {
        v15 = *(__int64 (__fastcall **)(__int64))(*((_QWORD *)&v25 + 1) + 16LL);
        if ( v15 == KiOp_Mov )
        {
          v13 = KiOp_Mov((__int64)v22);
        }
        else if ( v15 == KiOp_Priv )
        {
          v13 = KiOp_Priv((__int64)v22);
        }
        else
        {
          v13 = guard_dispatch_icall_no_overrides((__int64)v22);
        }
      }
      v16 = 0;
      if ( v13 >= 0 )
      {
        if ( v14 )
        {
          v16 = v26;
          if ( (_BYTE)v26 )
          {
            return v16;
          }
        }
      }
    }
    if ( v12 == 0x80000000 )
    {
      if ( *BugCheckParameter2 == -1073741819 && !BYTE1(v26) )
      {
        BugCheckParameter2[6] = 2;
        *((_QWORD *)BugCheckParameter2 + 4) = 0LL;
        *((_QWORD *)BugCheckParameter2 + 5) = -1LL;
      }
    }
    else if ( v12 == 0x8000000 )
    {
      if ( (int)KiCheckForAtlThunk((__int64)v22) >= 0 )
      {
        return v26;
      }
    }
    else if ( v12 == 0x10000000 && (HIDWORD(v23) & 0x2000000) != 0 )
    {
      KiOpCheckUnhandledSecurePciAccessViolation((__int64)v22, (__int64)BugCheckParameter2);
      if ( *BugCheckParameter2 == 268435465 )
      {
        KeBugCheckEx(
          0x1EAu,
          *((_QWORD *)BugCheckParameter2 + 4),
          *((_QWORD *)BugCheckParameter2 + 5),
          *((_QWORD *)BugCheckParameter2 + 6),
          *((_QWORD *)BugCheckParameter2 + 7));
      }
    }
    return v16;
  }
LABEL_2:
  v8 = *(_WORD *)(BugCheckParameter3 + 56);
  if ( v8 == 16 )
  {
    v9 = &ExpInterlockedPopEntrySListFault;
    v10 = &ExpInterlockedPopEntrySListResume;
  }
  else
  {
    if ( v8 != 51 )
    {
      goto LABEL_6;
    }
    v9 = (void *)qword_140FC84C0;
    v10 = (void *)qword_140FC84C8;
  }
  if ( *(void **)(BugCheckParameter3 + 248) == v9 )
  {
    if ( v8 == 16 )
    {
      *(_QWORD *)(BugCheckParameter3 + 248) = v10;
      if ( (_BYTE)KiKernelCetEnabled && (*(_DWORD *)(BugCheckParameter3 + 48) & 0x100080) == 0x100080 )
      {
        *(_QWORD *)(*(int *)(BugCheckParameter3 + 1256) + BugCheckParameter3 + 1240) = v10;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      v19 = (void *)*((_QWORD *)BugCheckParameter2 + 5);
      if ( v19 == CurrentThread->SListFaultAddress )
      {
        SListFaultCount = CurrentThread->SListFaultCount;
        if ( SListFaultCount > 0x400u )
        {
          CurrentThread->SListFaultCount = 0;
          goto LABEL_6;
        }
        v21 = SListFaultCount + 1;
      }
      else
      {
        CurrentThread->SListFaultAddress = v19;
        v21 = 0;
      }
      CurrentThread->SListFaultCount = v21;
      *(_QWORD *)(BugCheckParameter3 + 248) = v10;
    }
    return 1;
  }
LABEL_6:
  v11 = (unsigned int)BugCheckParameter2[6] < 2;
  v12 = 0x10000000;
  *BugCheckParameter2 = -1073741819;
  if ( v11 || (BugCheckParameter2[8] & 8) == 0 )
  {
    goto LABEL_8;
  }
  if ( a3 )
  {
    v12 = 0x8000000;
    goto LABEL_8;
  }
  return 0;
}
