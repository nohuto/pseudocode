/*
 * XREFs of ?_PostEdgyInertia@Edgy@@YAXPEAUHWND__@@W4tagEDGY_LOCATION@@K@Z
 * Callers:
 *     ?_StoreLastUpDataAndPost@Edgy@@YAXAEAUtagEDGY_DATA@@QEAX@Z
 *     ?ProcessInertia@Edgy@@YAXPEBUINERTIA_INFO_INTERNAL@@@Z
 * Callees:
 *     _PostMessage
 *     HMValidateHandleNoSecure
 */

struct tagWND *__fastcall Edgy::_PostEdgyInertia(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  unsigned __int16 v3; // di
  struct tagWND *result; // rax
  __int64 v6; // rcx

  v3 = a2;
  LOBYTE(a2) = 1;
  result = (struct tagWND *)HMValidateHandleNoSecure(a1, a2);
  if ( result )
  {
    v6 = *((_QWORD *)result + 5);
    if ( *(char *)(v6 + 20) >= 0 && *(char *)(v6 + 19) >= 0 )
    {
      return (struct tagWND *)PostMessage(result, 0x23Du, 0LL, a3 | ((unsigned __int64)v3 << 16));
    }
  }
  return result;
}
