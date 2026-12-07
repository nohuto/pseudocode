/*
 * XREFs of GreCreateSemaphoreInternal
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     EngCreateSemaphore
 *     EngInitializeSafeSemaphore
 *     GreCreateSemaphore
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     MultiUserGreTrackAddEngResource
 */

char *__fastcall GreCreateSemaphoreInternal(char a1)
{
  char *v2; // rax
  char *v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  struct _GRETHREAD *CurrentThread; // rax

  v2 = (char *)Win32AllocPoolImpl(64LL, 0x88uLL, 0x6D657347u);
  v3 = v2;
  if ( v2 )
  {
    v3 = v2 + 32;
    v4 = (__int64)v2;
    ExInitializeResourceLite((PERESOURCE)(v2 + 32));
    MultiUserGreTrackAddEngResource(v4, (a1 & 1) != 0 ? 4 : 1, v5, v6);
    if ( v3 )
    {
      *((_QWORD *)v3 - 1) = 0LL;
    }
    else
    {
      CurrentThread = GreGetCurrentThread();
      if ( CurrentThread )
      {
        *((_DWORD *)CurrentThread + 87) = 0;
        *((_DWORD *)CurrentThread + 88) = 0;
      }
    }
  }
  return v3;
}
