/*
 * XREFs of ?TrimAllDevices@CDeviceManager@@QEAAXXZ
 * Callers:
 *     ?CreateLegacySwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@I_NPEAPEAVCLegacySwapChain@@@Z
 * Callees:
 *     ?Trim@CD3DDevice@@QEAAXXZ
 */

void __fastcall CDeviceManager::TrimAllDevices(CDeviceManager *this)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rcx

  EnterCriticalSection(&CriticalSection);
  v1 = qword_1803F9988;
  v2 = xmmword_1803F9990;
  while ( v1 != v2 )
  {
    v3 = *(_QWORD *)v1;
    if ( !*(_DWORD *)(*(_QWORD *)v1 + 1124LL) && *(_BYTE *)(v3 + 1773) )
    {
      CD3DDevice::Trim((_SLIST_HEADER *)v3);
    }
    v1 += 16LL;
  }
  LeaveCriticalSection(&CriticalSection);
}
