/*
 * XREFs of DpiPdoHandleOpmIoctls
 * Callers:
 *     DpiPdoDispatchInternalIoctl
 * Callees:
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 *     DxgkAttemptOpmVmBusRedirect
 */

__int64 __fastcall DpiPdoHandleOpmIoctls(__int64 a1, PIRP a2)
{
  __int64 v2; // rsi
  IO_STATUS_BLOCK *p_IoStatus; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  ULONG_PTR *p_Information; // rdi
  void **UserBuffer; // r12
  char *Parameters; // r13
  unsigned int LowPart; // r14d
  unsigned int Options; // r15d
  __int64 v10; // rbp
  unsigned int v11; // edx
  __int64 result; // rax
  LARGE_INTEGER *v13; // [rsp+30h] [rbp-38h]
  unsigned __int64 *v14; // [rsp+38h] [rbp-30h]
  PLARGE_INTEGER v15; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  p_IoStatus = &a2->IoStatus;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  p_Information = &a2->IoStatus.Information;
  UserBuffer = (void **)a2->UserBuffer;
  v14 = (unsigned __int64 *)&a2->IoStatus;
  Parameters = (char *)CurrentStackLocation->Parameters.CreatePipe.Parameters;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Options = CurrentStackLocation->Parameters.Create.Options;
  v10 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 64LL);
  v11 = *(_DWORD *)(v2 + 504);
  LODWORD(v15) = CurrentStackLocation->Parameters.Read.Length;
  if ( (unsigned int)DxgkAttemptOpmVmBusRedirect(
                       *(_QWORD *)(v10 + 2696),
                       v11,
                       LowPart,
                       Parameters,
                       Options,
                       UserBuffer,
                       (unsigned int *)&v15,
                       v14) )
  {
    result = (unsigned int)p_IoStatus->Status;
    *p_Information = (unsigned int)v15;
  }
  else
  {
    LODWORD(v13) = (_DWORD)v15;
    result = DpiPdoHandleOpmIoctlsInternal(
               (struct _FDO_CONTEXT *)v10,
               (struct _PDO_CONTEXT *)v2,
               LowPart,
               Parameters,
               Options,
               UserBuffer,
               v13,
               p_Information);
    p_IoStatus->Status = result;
  }
  return result;
}
