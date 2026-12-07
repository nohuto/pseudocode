/*
 * XREFs of NtGdiGetCertificateByHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCertificate@COPM@@QEAAJPEAXW4_DXGKMDT_CERTIFICATE_TYPE@@PEAEK@Z
 *     ?GetCertificateSize@COPM@@QEAAJPEAXW4_DXGKMDT_CERTIFICATE_TYPE@@PEAK@Z
 *     ?OPMFreeMemory@OPM@@YAXPEAX@Z
 *     memmove
 */

__int64 __fastcall NtGdiGetCertificateByHandle(unsigned __int64 a1, __int64 a2, void *a3, __int64 a4)
{
  unsigned int v4; // r15d
  enum _DXGKMDT_CERTIFICATE_TYPE v6; // r12d
  unsigned int v8; // ebx
  unsigned __int8 *Pool2; // rsi
  void *v10; // rdx
  int CertificateSize; // edi
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h]
  unsigned __int8 *v15; // [rsp+40h] [rbp-28h]

  v4 = a4;
  v6 = (int)a2;
  v8 = 0;
  LODWORD(NumberOfBytes) = 0;
  Pool2 = 0LL;
  v14 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  CertificateSize = COPM::GetCertificateSize(*(void ***)(v14 + 3648), a1, v6, (unsigned int *)&NumberOfBytes);
  if ( CertificateSize >= 0 )
  {
    if ( v4 >= (unsigned int)NumberOfBytes )
    {
      Pool2 = (unsigned __int8 *)ExAllocatePool2(
                                   POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED,
                                   (unsigned int)NumberOfBytes,
                                   'MPOG');
      v15 = Pool2;
      if ( Pool2 )
      {
        CertificateSize = COPM::GetCertificate(*(void ***)(v14 + 3648), a1, v6, Pool2, NumberOfBytes);
        if ( CertificateSize >= 0 )
        {
          ProbeForWrite(a3, (unsigned int)NumberOfBytes, 1u);
          memmove(a3, Pool2, (unsigned int)NumberOfBytes);
        }
      }
      else
      {
        CertificateSize = -1073741801;
      }
    }
    else
    {
      CertificateSize = -1071774450;
    }
  }
  OPM::OPMFreeMemory((OPM *)Pool2, v10);
  if ( CertificateSize < 0 )
  {
    return (unsigned int)CertificateSize;
  }
  return v8;
}
