/*
 * XREFs of ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x180371814
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180371728 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 *     ?OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z @ 0x180371A00 (-OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z.c)
 *     ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x180371AA0 (-OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z.c)
 * Callees:
 *     ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z @ 0x180371B60 (-STRINGS_ARE_EQUAL@@YA_NPEBG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEndpointManager::FindDeviceMonitor(
        CEndpointManager *this,
        const unsigned __int16 *a2,
        struct CEndpointMonitor **a3)
{
  int v3; // ebx
  __int64 i; // rdi
  _DWORD *v8; // rcx
  int v9; // r8d
  _QWORD *v10; // rcx
  __int64 v11; // rbp
  void *v12; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *a3 = 0LL;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v8 = (_DWORD *)*((_QWORD *)this + 3);
    v9 = *v8;
    if ( (unsigned int)i >= (*v8 & 0xFFFFFFFu) )
      break;
    pv = 0LL;
    v10 = v8 + 2;
    if ( (v9 & 0x10000000) != 0 )
      v10 = (_QWORD *)*v10;
    v11 = v10[i];
    v3 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(v11 + 16) + 40LL))(*(_QWORD *)(v11 + 16), &pv);
    if ( v3 >= 0 )
    {
      if ( STRINGS_ARE_EQUAL(a2, (const unsigned __int16 *)pv) && !*(_BYTE *)(v11 + 8) )
      {
        v12 = pv;
        *a3 = (struct CEndpointMonitor *)v11;
        CoTaskMemFree(v12);
        break;
      }
      CoTaskMemFree(pv);
    }
  }
  if ( !*a3 )
    return (unsigned int)-2147467259;
  return (unsigned int)v3;
}
