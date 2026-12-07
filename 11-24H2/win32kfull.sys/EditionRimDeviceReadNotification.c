/*
 * XREFs of EditionRimDeviceReadNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInkProcessor@@YAJPEAPEAVInkProcessor@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?OnInputReport@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@PEAXK@Z
 *     FindRimDevBackedDeviceInfo
 */

__int64 __fastcall EditionRimDeviceReadNotification(CHAR *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // rcx
  struct RawInputManagerDeviceObject *v9; // rbx
  InteractiveControlManager *v10; // rax
  struct InkProcessor *v11; // [rsp+20h] [rbp-18h] BYREF

  result = FindRimDevBackedDeviceInfo(a4, 0);
  if ( result || (result = FindRimDevBackedDeviceInfo(a4, 1u)) != 0 )
  {
    v8 = *(unsigned int *)(result + 184);
    if ( (v8 & 0x100) != 0 )
    {
      v9 = *(struct RawInputManagerDeviceObject **)(result + 32);
      v10 = InteractiveControlManager::Instance(v8);
      return InteractiveControlManager::OnInputReport(v10, v9, a1, a3);
    }
    else if ( (v8 & 0x200) != 0 )
    {
      v11 = 0LL;
      return GetInkProcessor(&v11);
    }
  }
  return result;
}
