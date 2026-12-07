/*
 * XREFs of HmgDecProcessHandleCountFastOpt
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     HmgDecProcessHandleCount
 *     HmgInsertObjectInternal
 *     SetOrCreateRectRgnIndirectPublic
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GetW32ProcessFromId@@YAPEAU_W32PROCESS@@KPEAPEAU_EPROCESS@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 */

void __fastcall HmgDecProcessHandleCountFastOpt(__int64 a1, int a2)
{
  __int64 v3; // rcx
  struct _W32PROCESS *W32ProcessFromId; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  PVOID Object; // [rsp+40h] [rbp+18h] BYREF
  _ERESOURCE *v8; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 && a2 != -2147483630 )
  {
    Object = 0LL;
    W32ProcessFromId = GetW32ProcessFromId(a2, (struct _EPROCESS **)&Object);
    if ( W32ProcessFromId )
    {
      v8 = (_ERESOURCE *)(*(_QWORD *)a1 + 1512LL);
      GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v3, v8);
      --*((_DWORD *)W32ProcessFromId + 15);
      SEMOBJ<20>::vUnlock(&v8, v5, v6);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
  }
}
