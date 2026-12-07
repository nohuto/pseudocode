/*
 * XREFs of GetCertificateLengthAndMonitorPDO
 * Callers:
 *     NtGdiGetCertificate
 *     NtGdiGetCertificateSize
 * Callees:
 *     CallMonitor
 *     DrvPVPGetFirstActiveMonitor
 */

__int64 __fastcall GetCertificateLengthAndMonitorPDO(struct _UNICODE_STRING *a1, __int64 a2, void *a3, PVOID *a4)
{
  __int64 result; // rax
  int v7; // edi
  PVOID Object; // [rsp+30h] [rbp-18h] BYREF
  int InputBuffer; // [rsp+58h] [rbp+10h] BYREF

  InputBuffer = a2;
  Object = 0LL;
  result = DrvPVPGetFirstActiveMonitor(a1, a2, &Object, (__int64)a4);
  if ( (int)result >= 0 )
  {
    v7 = CallMonitor((PDEVICE_OBJECT)Object, 0x232483u, &InputBuffer, 4u, a3, 4u);
    if ( v7 >= 0 )
    {
      if ( a4 )
      {
        *a4 = Object;
      }
      else
      {
        ObfDereferenceObject(Object);
      }
      return 0LL;
    }
    else
    {
      ObfDereferenceObject(Object);
      return (unsigned int)v7;
    }
  }
  return result;
}
