/*
 * XREFs of ?AddHostRouter@USB4_HOSTROUTER_MGR@@AEAAJPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?_HandleUsb4HRPnPNotification@USB4_HOSTROUTER_MGR@@CAJPEAX0@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GUSB4_HOST_ROUTER@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z
 */

__int64 __fastcall USB4_HOSTROUTER_MGR::AddHostRouter(USB4_HOSTROUTER_MGR *this, const struct _UNICODE_STRING *a2)
{
  unsigned __int16 v4; // di
  UNICODE_STRING *v5; // rax
  UNICODE_STRING *v6; // rbx
  SIZE_T v7; // rax
  wchar_t *v8; // rax
  size_t MaximumLength; // rdx
  const unsigned __int16 *Buffer; // rcx
  UNICODE_STRING **v11; // rax
  __int64 v12; // rcx
  char v14; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp+10h] BYREF

  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v14, (USB4_HOSTROUTER_MGR *)((char *)this + 8));
  v4 = a2->Length + 2;
  v5 = (UNICODE_STRING *)operator new(0x28uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v6 = v5;
  if ( !v5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 775;
    goto LABEL_10;
  }
  v5[1] = 0LL;
  v5[1].MaximumLength = v4;
  v7 = 2LL * v4;
  if ( !is_mul_ok(v4, 2uLL) )
  {
    v7 = -1LL;
  }
  v8 = (wchar_t *)operator new[](v7, 0x4D677844u, POOL_FLAG_PAGED);
  v6[1].Buffer = v8;
  v6[1].Length = 0;
  if ( !v8 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 787;
    USB4_HOST_ROUTER::`scalar deleting destructor'(v6);
LABEL_10:
    MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v14);
    return 3221225495LL;
  }
  RtlCopyUnicodeString(v6 + 1, a2);
  MaximumLength = v6[1].MaximumLength;
  Buffer = v6[1].Buffer;
  v15 = 0LL;
  RtlStringCchLengthW(Buffer, MaximumLength, &v15);
  *(_DWORD *)&v6[2].Length = _wtoi(&v6[1].Buffer[v15 - 1]);
  v11 = (UNICODE_STRING **)((char *)this + 56);
  v12 = *((_QWORD *)this + 7);
  if ( *(USB4_HOSTROUTER_MGR **)(v12 + 8) != (USB4_HOSTROUTER_MGR *)((char *)this + 56) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)&v6->Length = v12;
  v6->Buffer = (wchar_t *)v11;
  *(_QWORD *)(v12 + 8) = v6;
  *v11 = v6;
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v14);
  return 0LL;
}
