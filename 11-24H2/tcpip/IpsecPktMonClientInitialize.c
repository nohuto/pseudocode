/*
 * XREFs of IpsecPktMonClientInitialize @ 0x14018CF8C
 * Callers:
 *     IpSecEntry @ 0x14028B08C (IpSecEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS IpsecPktMonClientInitialize()
{
  KeInitializeMutex(&IpsecPktMonCompMutex, 0);
  qword_14022F948 = &IpsecPktMonCompList;
  IpsecPktMonCompList = (__int64)&IpsecPktMonCompList;
  IpsecPktMonClientNotify.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_IPSEC_MODULEID;
  qword_14022E458 = (__int64)IpsecPktMonRegister;
  return NmrRegisterClient(&IpsecPktMonClientNotify, &IpsecPktMon, &IpsecPktMon);
}
