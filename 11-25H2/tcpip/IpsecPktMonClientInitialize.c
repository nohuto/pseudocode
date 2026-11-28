/*
 * XREFs of IpsecPktMonClientInitialize @ 0x14018CD7C
 * Callers:
 *     IpSecEntry @ 0x14028B08C (IpSecEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS IpsecPktMonClientInitialize()
{
  KeInitializeMutex(&IpsecPktMonCompMutex, 0);
  qword_14022F828 = &IpsecPktMonCompList;
  IpsecPktMonCompList = (__int64)&IpsecPktMonCompList;
  IpsecPktMonClientNotify.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_IPSEC_MODULEID;
  qword_14022E348 = (__int64)IpsecPktMonRegister;
  return NmrRegisterClient(&IpsecPktMonClientNotify, &IpsecPktMon, &IpsecPktMon);
}
