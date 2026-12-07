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
  _DWORD *v13; // rsi
  unsigned int v15; // [rsp+30h] [rbp-C8h] BYREF
  int v16; // [rsp+34h] [rbp-C4h]
  unsigned int v17; // [rsp+38h] [rbp-C0h]
  unsigned int v18; // [rsp+40h] [rbp-B8h]
  struct tagDESIGNVECTOR *v19; // [rsp+48h] [rbp-B0h]
  void *v20; // [rsp+50h] [rbp-A8h]
  struct tagDOWNLOADFONTHEADER *v21; // [rsp+58h] [rbp-A0h]
  _BYTE Destination[4]; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v23; // [rsp+64h] [rbp-94h]

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v15 = a2;
  v21 = a1;
  v17 = a2;
  v19 = a3;
  v18 = a4;
  v9 = 1;
  v16 = 1;
  v10 = 0LL;
  memset_0(Destination, 0, 0x48uLL);
  if ( UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v12, v11) < 0 )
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
  v13 = (_DWORD *)a5;
  if ( !a5 )
  {
    return 0LL;
  }
  if ( (_DWORD)v5 )
  {
    if ( (unsigned int)v5 > 0x48 )
    {
      v9 = 0;
      v16 = 0;
    }
    else
    {
      if ( (unsigned __int64)v6 >= MmUserProbeAddress )
      {
        v6 = (struct tagDESIGNVECTOR *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(Destination, v6, v5);
      v6 = (struct tagDESIGNVECTOR *)Destination;
      v19 = (struct tagDESIGNVECTOR *)Destination;
      if ( v5 != 4LL * v23 + 8 )
      {
        v9 = 0;
        v16 = 0;
      }
      v7 = v15;
    }
  }
  else
  {
    v6 = 0LL;
    v19 = 0LL;
  }
  if ( v9 )
  {
    v15 = 0;
    v10 = (void *)GrepAddFontMemResource(a1, v7, v6, v5, &v15);
    v20 = v10;
    if ( v10 )
    {
      if ( a5 >= MmUserProbeAddress )
      {
        v13 = (_DWORD *)MmUserProbeAddress;
      }
      *v13 = v15;
    }
  }
  return v10;
}
