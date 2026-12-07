/*
 * XREFs of NtInputSpaceRegionFromPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLockedInputSpace@@QEAA@XZ
 *     ??1CLockedInputSpace@@QEAA@XZ
 *     ?GetInputSpace@InputConfig@@SA_NU_LUID@@PEAVCLockedInputSpace@@@Z
 *     ?RegionFromPoint@InputConfig@@SA_NAEBVCLockedInputSpace@@UtagPOINT@@PEAVCLockedInputSpaceRegion@@W4FindRegionStrategy@1@@Z
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtInputSpaceRegionFromPoint(struct _LUID a1, __int64 a2, __int64 a3)
{
  volatile void *v3; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  char InputSpace; // al
  int v10; // ebx
  PERESOURCE *v12[2]; // [rsp+30h] [rbp-128h] BYREF
  PERESOURCE *v13[4]; // [rsp+40h] [rbp-118h] BYREF
  _OWORD Source[12]; // [rsp+60h] [rbp-F8h] BYREF
  PERESOURCE v15; // [rsp+120h] [rbp-38h]

  v3 = (volatile void *)a3;
  CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v13, a2, a3);
  CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v12, v6, v7);
  InputSpace = InputConfig::GetInputSpace(a1, (struct CLockedInputSpace *)v13, v8);
  v10 = 0;
  if ( InputSpace && InputConfig::RegionFromPoint(v13, a2, v12, 0) )
  {
    Source[0] = *(_OWORD *)v12[0];
    Source[1] = *((_OWORD *)v12[0] + 1);
    Source[2] = *((_OWORD *)v12[0] + 2);
    Source[3] = *((_OWORD *)v12[0] + 3);
    Source[4] = *((_OWORD *)v12[0] + 4);
    Source[5] = *((_OWORD *)v12[0] + 5);
    Source[6] = *((_OWORD *)v12[0] + 6);
    Source[7] = *((_OWORD *)v12[0] + 7);
    Source[8] = *((_OWORD *)v12[0] + 8);
    Source[9] = *((_OWORD *)v12[0] + 9);
    Source[10] = *((_OWORD *)v12[0] + 10);
    Source[11] = *((_OWORD *)v12[0] + 11);
    v15 = v12[0][24];
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v3, Source, 0xC8uLL);
    v10 = 1;
  }
  else
  {
    UserSetLastError(87);
  }
  CLockedInputSpace::~CLockedInputSpace(v12);
  CLockedInputSpace::~CLockedInputSpace(v13);
  return v10;
}
