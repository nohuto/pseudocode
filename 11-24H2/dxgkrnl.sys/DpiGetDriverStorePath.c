/*
 * XREFs of DpiGetDriverStorePath
 * Callers:
 *     ?DxgkpQueryRegistry@@YAJPEAVDXGADAPTER@@PEAXI@Z
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 *     ?VmBusGetDriverStoreFile@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     wcsstr_0
 */

__int64 __fastcall DpiGetDriverStorePath(__int64 a1, char *a2, int *a3)
{
  __int64 v3; // rcx
  NTSTATUS v6; // ebx
  wchar_t *v7; // rax
  wchar_t v8; // cx
  wchar_t *v9; // r8
  wchar_t v10; // dx
  wchar_t *v11; // rax
  int v12; // eax
  UNICODE_STRING v14; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v14 = 0LL;
  v6 = IoQueryFullDriverPath(*(PDRIVER_OBJECT *)(*(_QWORD *)(v3 + 40) + 32LL), &v14);
  if ( v6 < 0 )
  {
    return (unsigned int)v6;
  }
  if ( v14.Length >= (unsigned __int64)(unsigned int)*a3 - 2 )
  {
    v6 = STATUS_BUFFER_OVERFLOW;
    v12 = v14.Length + 2;
  }
  else
  {
    RtlStringCbCopyW(a2, v14.Length, (char *)v14.Buffer);
    *(_WORD *)&a2[2 * ((unsigned __int64)v14.Length >> 1)] = 0;
    v7 = wcsstr_0((const wchar_t *)a2, L"FileRepository");
    if ( !v7 )
    {
      v6 = STATUS_INVALID_PARAMETER;
      goto LABEL_19;
    }
    while ( *v7 != 92 && *v7 )
    {
      ++v7;
    }
    v8 = *v7;
    v9 = v7;
    v10 = *v7;
    if ( *v7 )
    {
      v10 = v7[1];
    }
    v11 = v7 + 1;
    if ( !v8 )
    {
      v11 = v9;
    }
    if ( v10 != 92 )
    {
      do
      {
        if ( !*v11 )
        {
          break;
        }
        ++v11;
      }
      while ( *v11 != 92 );
    }
    *v11 = 0;
    v12 = (_DWORD)v11 - (_DWORD)a2;
  }
  *a3 = v12;
LABEL_19:
  if ( v14.Buffer )
  {
    ExFreePoolWithTag(v14.Buffer, 0);
  }
  return (unsigned int)v6;
}
