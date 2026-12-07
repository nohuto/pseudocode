/*
 * XREFs of ACPIEcInitOpRegionHandler
 * Callers:
 *     ACPITableLoad
 * Callees:
 *     ACPIEcConnectGpeVector
 *     ACPIEcConnectGpioInterrupt
 *     ACPIEcCreateEcData
 *     ACPIEcDisconnectGpeVector
 *     ACPIEcDisconnectGpioInterrupt
 *     ACPIMapNamedTable
 *     AMLIGetNameSpaceObject
 *     RegisterOperationRegionHandler
 *     RtlStringCchLengthA
 */

void ACPIEcInitOpRegionHandler()
{
  char *Pool2; // rbx
  unsigned int v1; // r10d
  size_t v2; // r10
  char *EcData; // rax
  __int64 v4; // rdi
  int v5; // eax
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+8h] BYREF
  size_t pcchLength; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(NumberOfBytes) = 0;
  pcchLength = 0LL;
  if ( !gECDTContext
    && (unsigned int)ACPIMapNamedTable(1413759813, 0LL, 0LL, 0LL, (unsigned int *)&NumberOfBytes) == -1073741789 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'EpcA');
    if ( Pool2 )
    {
      if ( (int)ACPIMapNamedTable(1413759813, 0LL, 0LL, Pool2, (unsigned int *)&NumberOfBytes) < 0 )
      {
        goto LABEL_24;
      }
      v1 = *((_DWORD *)Pool2 + 1);
      if ( v1 < 0x42 )
      {
        goto LABEL_24;
      }
      if ( RtlStringCchLengthA(Pool2 + 65, v1 - 65, &pcchLength) < 0 )
      {
        goto LABEL_24;
      }
      if ( v2 < pcchLength + 66 )
      {
        goto LABEL_24;
      }
      EcData = ACPIEcCreateEcData();
      v4 = (__int64)EcData;
      if ( !EcData )
      {
        goto LABEL_24;
      }
      *(_QWORD *)EcData = 0LL;
      if ( Pool2[36] == 1 && Pool2[37] == 8 && !Pool2[38] && Pool2[48] == 1 && Pool2[49] == 8 && !Pool2[50] )
      {
        *((_QWORD *)EcData + 4) = *((_QWORD *)Pool2 + 5);
        *((_QWORD *)EcData + 5) = *((_QWORD *)Pool2 + 5);
        *((_QWORD *)EcData + 3) = *(_QWORD *)(Pool2 + 52);
        *((_DWORD *)EcData + 12) = (unsigned __int8)Pool2[64];
        *((_DWORD *)EcData + 4) = *((_DWORD *)Pool2 + 15);
        if ( (int)AMLIGetNameSpaceObject(Pool2 + 65, 0LL, (_QWORD *)EcData + 7, 0) >= 0 )
        {
          v5 = *((_BYTE *)AcpiInformation + 133) ? ACPIEcConnectGpioInterrupt((char *)v4) : ACPIEcConnectGpeVector();
          if ( v5 >= 0 )
          {
            if ( (int)RegisterOperationRegionHandler(
                        0LL,
                        2,
                        3u,
                        (__int64)ACPIEcOpRegionHandler,
                        v4,
                        (unsigned int **)(v4 + 80)) >= 0 )
            {
              *(_BYTE *)(v4 + 120) = 1;
              gECDTContext = v4;
              goto LABEL_24;
            }
            if ( *((_BYTE *)AcpiInformation + 133) )
            {
              ACPIEcDisconnectGpioInterrupt(v4);
            }
            else
            {
              ACPIEcDisconnectGpeVector(v4);
            }
          }
        }
      }
      ExFreePoolWithTag((PVOID)v4, 0);
LABEL_24:
      ExFreePoolWithTag(Pool2, 0);
    }
  }
}
