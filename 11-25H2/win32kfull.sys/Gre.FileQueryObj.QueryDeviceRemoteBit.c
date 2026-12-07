/*
 * XREFs of ?QueryDeviceRemoteBit@FileQueryObj@Gre@@QEBA_NPEA_N@Z
 * Callers:
 *     ?bCreateSectionFromHandle@@YAHPEAXPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall Gre::FileQueryObj::QueryDeviceRemoteBit(void **this, bool *a2)
{
  void *v2; // rcx
  bool result; // al
  _IO_STATUS_BLOCK v5; // [rsp+30h] [rbp-18h] BYREF
  char v6; // [rsp+50h] [rbp+8h] BYREF

  v2 = *this;
  v6 = 0;
  v5 = 0LL;
  if ( ZwQueryInformationFile(v2, &v5, &v6, 1u, FileIsRemoteDeviceInformation) < 0 )
  {
    return 0;
  }
  result = 1;
  *a2 = v6 != 0;
  return result;
}
