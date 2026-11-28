/*
 * XREFs of InternalGetIpInterfaceEntry @ 0x1400BDC80
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1400BDABC (WfpIpAddressCheckAndAdd.c)
 * Callees:
 *     GetCurrentThreadCompartmentId @ 0x1400BDF80 (GetCurrentThreadCompartmentId.c)
 *     GetModuleIdFromFamily @ 0x1400BDFE4 (GetModuleIdFromFamily.c)
 *     FillIpInterfaceRow @ 0x1400BFD9C (FillIpInterfaceRow.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall InternalGetIpInterfaceEntry(__int64 a1, unsigned __int16 *a2)
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // esi
  unsigned __int16 v4; // bx
  __int64 v5; // r8
  __int64 ModuleIdFromFamily; // r14
  __int64 result; // rax
  __int64 v8; // [rsp+60h] [rbp-A0h] BYREF
  int v9; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v10[2]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v11[24]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v12[240]; // [rsp+F0h] [rbp-10h] BYREF

  v8 = 0LL;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  memset(v12, 0, sizeof(v12));
  memset(v11, 0, 0x58uLL);
  memset(v10, 0, sizeof(v10));
  if ( !a2 )
    return 3221225485LL;
  v4 = *a2;
  if ( *a2 != 2 && v4 != 23 )
    return 3221225485LL;
  ModuleIdFromFamily = GetModuleIdFromFamily(v4);
  if ( *((_QWORD *)a2 + 1) )
  {
    v8 = *((_QWORD *)a2 + 1);
LABEL_6:
    result = NsiGetAllParameters(1LL, ModuleIdFromFamily, 7LL, &v8, 8, v12, 240, v11, 88, v10, 32);
    if ( (int)result >= 0 )
    {
      if ( v11[1] == CurrentThreadCompartmentId )
      {
        FillIpInterfaceRow(v4, (_DWORD)a2, (unsigned int)&v8, (unsigned int)v12, (__int64)v11, (__int64)v10);
        return 0LL;
      }
      else
      {
        return 3221226021LL;
      }
    }
    return result;
  }
  if ( !*((_DWORD *)a2 + 4) )
    return 3221225485LL;
  v9 = *((_DWORD *)a2 + 4);
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, v5, &v9, 4, v5, &v8, 8, 0);
  if ( (int)result >= 0 )
    goto LABEL_6;
  return result;
}
