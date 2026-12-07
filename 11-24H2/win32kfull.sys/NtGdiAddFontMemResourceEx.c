/*
 * XREFs of NtGdiAddFontMemResourceEx
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepAddFontMemResource@@YAPEAXPEAXKPEAUtagDESIGNVECTOR@@KPEAK@Z
 *     ?GrepRemoveFontMemResource@@YAHPEAX@Z
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyVolatileMemory
 */

void *__fastcall NtGdiAddFontMemResourceEx(
        struct tagDOWNLOADFONTHEADER *a1,
        unsigned int a2,
        struct tagDESIGNVECTOR *a3,
        unsigned int a4,
        ULONG64 a5)
{
  size_t v5; // r12
  struct tagDESIGNVECTOR *v6; // r15
  unsigned int v7; // ebx
  int v9; // edi
  void *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _DWORD *v15; // rsi
  unsigned int v17; // [rsp+30h] [rbp-C8h] BYREF
  int v18; // [rsp+34h] [rbp-C4h]
  unsigned int v19; // [rsp+38h] [rbp-C0h]
  unsigned int v20; // [rsp+40h] [rbp-B8h]
  struct tagDESIGNVECTOR *v21; // [rsp+48h] [rbp-B0h]
  void *v22; // [rsp+50h] [rbp-A8h]
  struct tagDOWNLOADFONTHEADER *v23; // [rsp+58h] [rbp-A0h]
  _BYTE Destination[4]; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v25; // [rsp+64h] [rbp-94h]

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v17 = a2;
  v23 = a1;
  v19 = a2;
  v21 = a3;
  v20 = a4;
  v9 = 1;
  v18 = 1;
  v10 = 0LL;
  memset_0(Destination, 0, 0x48uLL);
  if ( UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v12, v11, v13, v14) < 0 )
  {
    return 0LL;
  }
  if ( !v7 )
  {
    return 0LL;
  }
  if ( !a1 )
  {
    return 0LL;
  }
  v15 = (_DWORD *)a5;
  if ( !a5 )
  {
    return 0LL;
  }
  if ( (_DWORD)v5 )
  {
    if ( (unsigned int)v5 > 0x48 )
    {
      v9 = 0;
      v18 = 0;
    }
    else
    {
      if ( (unsigned __int64)v6 >= MmUserProbeAddress )
      {
        v6 = (struct tagDESIGNVECTOR *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(Destination, v6, v5);
      v6 = (struct tagDESIGNVECTOR *)Destination;
      v21 = (struct tagDESIGNVECTOR *)Destination;
      if ( v5 != 4LL * v25 + 8 )
      {
        v9 = 0;
        v18 = 0;
      }
      v7 = v17;
    }
  }
  else
  {
    v6 = 0LL;
    v21 = 0LL;
  }
  if ( v9 )
  {
    v17 = 0;
    v10 = (void *)GrepAddFontMemResource(a1, v7, v6, v5, &v17);
    v22 = v10;
    if ( v10 )
    {
      if ( a5 >= MmUserProbeAddress )
      {
        v15 = (_DWORD *)MmUserProbeAddress;
      }
      *v15 = v17;
    }
  }
  return v10;
}
