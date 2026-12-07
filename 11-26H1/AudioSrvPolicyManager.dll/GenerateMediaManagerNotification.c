/*
 * XREFs of ?GenerateMediaManagerNotification@@YAJAEAV?$vector@PEAVCApplication@@V?$allocator@PEAVCApplication@@@std@@@std@@AEAV?$unique_ptr@UMEDIAMANAGER_NOTIFICATION_BLOCK@@U?$default_delete@UMEDIAMANAGER_NOTIFICATION_BLOCK@@@std@@@2@@Z
 * Callers:
 *     ?TsSessionSendAppManagerNotification@@YAJPEAVTSSession@@@Z
 * Callees:
 *     ??1?$unique_ptr@UMEDIAMANAGER_NOTIFICATION_BLOCK@@U?$default_delete@UMEDIAMANAGER_NOTIFICATION_BLOCK@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetNotificationDataSize@@YAJAEBV?$vector@PEAVCApplication@@V?$allocator@PEAVCApplication@@@std@@@std@@PEA_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetNotificationData@@YAJAEBV?$vector@PEAVCApplication@@V?$allocator@PEAVCApplication@@@std@@@std@@PEAE_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GenerateMediaManagerNotification(__int64 **a1, void **a2, __int64 a3, const char *a4)
{
  unsigned int NotificationDataSize; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  char *v9; // rdi
  char *v10; // rax
  _DWORD *v11; // rbx
  int v12; // eax
  unsigned int v13; // edi
  void *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v17; // [rsp+50h] [rbp+18h] BYREF

  v17 = 0LL;
  NotificationDataSize = GetNotificationDataSize(a1, (unsigned __int64 *)&v17, a3, a4);
  if ( (NotificationDataSize & 0x80000000) != 0 )
  {
    v7 = 421LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)NotificationDataSize);
    return NotificationDataSize;
  }
  v8 = (unsigned __int64)v17;
  v9 = v17 + 42;
  if ( (unsigned __int64)v17 >= 0xFFFFFFFFFFFFFFD6uLL )
  {
    NotificationDataSize = -2147024362;
    v7 = 425LL;
    goto LABEL_17;
  }
  v10 = (char *)operator new[]((SIZE_T)(v17 + 42), (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v17 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, (size_t)v9);
    *v11 = (_DWORD)v9;
    v11[1] = 0x10000;
    *((_QWORD *)v11 + 1) = 0LL;
    v11[6] = 0;
    if ( v8 )
    {
      v12 = SetNotificationData(a1, (__int64)(v11 + 8), v8);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          441LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
          (const char *)(unsigned int)v12);
LABEL_14:
        std::unique_ptr<MEDIAMANAGER_NOTIFICATION_BLOCK>::~unique_ptr<MEDIAMANAGER_NOTIFICATION_BLOCK>((void **)&v17);
        return v13;
      }
      if ( v8 > 0xFFFFFFFF )
      {
        v11[7] = -1;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          443LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
          (const char *)0x80070216LL);
        v13 = -2147024362;
        goto LABEL_14;
      }
      v11[7] = v8;
    }
    v17 = 0LL;
    v14 = *a2;
    *a2 = v11;
    if ( v14 )
    {
      operator delete(v14, (const struct std::nothrow_t *)0x21);
    }
    v13 = 0;
    goto LABEL_14;
  }
  NotificationDataSize = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    428LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
    (const char *)0x8007000ELL);
  return NotificationDataSize;
}
