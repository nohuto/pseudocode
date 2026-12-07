/*
 * XREFs of ?FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z
 * Callers:
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z
 * Callees:
 *     ResultFromKnownLastError
 */

__int64 __fastcall CEfsUtil::FailIfOtherPromptsActive(CEfsUtil *this, void *a2)
{
  unsigned int v2; // ebx
  DWORD v3; // eax

  v2 = 0;
  v3 = WaitForSingleObject(a2, 0);
  if ( v3 )
  {
    if ( v3 == -1 )
    {
      return (unsigned int)ResultFromKnownLastError();
    }
    else
    {
      return (unsigned int)-2147024864;
    }
  }
  return v2;
}
