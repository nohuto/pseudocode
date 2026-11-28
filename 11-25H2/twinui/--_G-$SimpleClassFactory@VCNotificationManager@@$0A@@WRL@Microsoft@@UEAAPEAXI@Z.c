/*
 * XREFs of ??_G?$SimpleClassFactory@VCNotificationManager@@$0A@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801209F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall Microsoft::WRL::SimpleClassFactory<CNotificationManager,0>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
