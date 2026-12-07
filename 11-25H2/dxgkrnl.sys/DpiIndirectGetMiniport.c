/*
 * XREFs of ?DpiIndirectGetMiniport@@YAJAEBUDXGK_MINIPORT_FILTER@@AEAVAUTO_REMOVE_LOCK@@AEAVAUTO_PNPPOWER_LOCK@@PEAPEAU_FDO_CONTEXT@@@Z
 * Callers:
 *     ?DpiIndirectCbDisableRenderD3RequestsWorker@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?DpiIndirectInvalidateModeListCacheWorker@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callees:
 *     ?Acquire@AUTO_PNPPOWER_LOCK@@QEAAXXZ
 *     ?Acquire@AUTO_REMOVE_LOCK@@QEAAJXZ
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?Free@?$AUTO_FREE_POOL@PEAUIDD_COMPLETION_CONTEXT@@@@QEAAXXZ
 *     ?IsMiniportListMutexOwnedByCurrentThread@@YAEXZ
 *     ?Release@AUTO_PNPPOWER_LOCK@@QEAAXXZ
 *     ?Release@AUTO_REMOVE_LOCK@@QEAAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiGetDeviceInstanceId
 */

__int64 __fastcall DpiIndirectGetMiniport(
        const struct DXGK_MINIPORT_FILTER *a1,
        PVOID *a2,
        struct AUTO_PNPPOWER_LOCK *a3,
        struct _FDO_CONTEXT **a4)
{
  char v4; // bl
  int DeviceInstanceId; // esi
  __int64 v8; // r14
  char v9; // r12
  __int64 v10; // rax
  _QWORD *i; // rdi
  _DEVICE_OBJECT *v12; // rcx
  char v14; // [rsp+30h] [rbp-30h]
  PCWSTR SourceString; // [rsp+38h] [rbp-28h] BYREF
  _QWORD *v16; // [rsp+40h] [rbp-20h] BYREF
  __int16 v17; // [rsp+48h] [rbp-18h]
  char v18; // [rsp+4Ah] [rbp-16h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0;
  v14 = 0;
  DeviceInstanceId = 0;
  if ( !IsMiniportListMutexOwnedByCurrentThread() )
  {
    AcquireMiniportListMutex();
    v4 = 1;
    v14 = 1;
  }
  v8 = qword_14016CEC8;
  v9 = 0;
  if ( (__int64 *)qword_14016CEC8 == &qword_14016CEC8 )
  {
    goto LABEL_31;
  }
  do
  {
    if ( *((_BYTE *)a1 + 4) || *(_BYTE *)(v8 + 134) )
    {
      KeWaitForSingleObject((PVOID)(v8 + 72), Executive, 0, 0, 0LL);
      v10 = v8 + 56;
      for ( i = *(_QWORD **)(v8 + 56); i != (_QWORD *)v10; i = (_QWORD *)*i )
      {
        if ( i && *((_DWORD *)i + 4) == 1953656900 && *((_DWORD *)i + 5) == 2 )
        {
          AUTO_REMOVE_LOCK::Release(a2);
          *a2 = i;
          *((_BYTE *)a2 + 8) = 0;
          DeviceInstanceId = AUTO_REMOVE_LOCK::Acquire((_IO_REMOVE_LOCK **)a2);
          if ( DeviceInstanceId >= 0 )
          {
            v16 = i;
            v17 = 0;
            v18 = 0;
            AUTO_PNPPOWER_LOCK::Acquire((AUTO_PNPPOWER_LOCK *)&v16);
            AUTO_PNPPOWER_LOCK::Release(a3);
            *(_QWORD *)a3 = v16;
            *((_WORD *)a3 + 4) = v17;
            *((_BYTE *)a3 + 10) = v18;
            v18 = 0;
            AUTO_PNPPOWER_LOCK::Release((AUTO_PNPPOWER_LOCK *)&v16);
            if ( *(_DWORD *)a1 == 1 )
            {
              if ( *((_DWORD *)i + 674) == *((_DWORD *)a1 + 2) && *((_DWORD *)i + 675) == *((_DWORD *)a1 + 3) )
              {
                *a4 = (struct _FDO_CONTEXT *)i;
                v9 = 1;
                break;
              }
            }
            else if ( !*(_DWORD *)a1 )
            {
              v12 = (_DEVICE_OBJECT *)i[19];
              SourceString = 0LL;
              DeviceInstanceId = DpiGetDeviceInstanceId(v12, (ULONG_PTR *)&SourceString);
              if ( DeviceInstanceId < 0 )
              {
                goto LABEL_25;
              }
              DestinationString = 0LL;
              RtlInitUnicodeString(&DestinationString, SourceString);
              if ( !RtlCompareUnicodeString(&DestinationString, *((PCUNICODE_STRING *)a1 + 1), 1u) )
              {
                *a4 = (struct _FDO_CONTEXT *)i;
                v9 = 1;
LABEL_25:
                AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&SourceString);
                break;
              }
              AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&SourceString);
            }
            AUTO_PNPPOWER_LOCK::Release(a3);
          }
          else
          {
            DeviceInstanceId = 0;
          }
          v10 = v8 + 56;
        }
      }
      KeReleaseMutex((PRKMUTEX)(v8 + 72), 0);
    }
    if ( DeviceInstanceId < 0 )
    {
      break;
    }
    v8 = *(_QWORD *)v8;
  }
  while ( (__int64 *)v8 != &qword_14016CEC8 );
  v4 = v14;
  if ( !v9 && DeviceInstanceId >= 0 )
  {
LABEL_31:
    DeviceInstanceId = -1073741275;
  }
  if ( v4 )
  {
    ReleaseMiniportListMutex();
  }
  return (unsigned int)DeviceInstanceId;
}
