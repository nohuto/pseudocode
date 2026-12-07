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

__int64 __fastcall NtInputSpaceRegionFromPoint(struct _LUID a1, __int64 a2, volatile void *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  char InputSpace; // al
  int v9; // ebx
  PERESOURCE *v11[2]; // [rsp+30h] [rbp-128h] BYREF
  PERESOURCE *v12[4]; // [rsp+40h] [rbp-118h] BYREF
  _OWORD Source[12]; // [rsp+60h] [rbp-F8h] BYREF
  PERESOURCE v14; // [rsp+120h] [rbp-38h]

  CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v12, a2);
  CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v11, v6);
  InputSpace = InputConfig::GetInputSpace(a1, (struct CLockedInputSpace *)v12, v7);
  v9 = 0;
  if ( InputSpace && InputConfig::RegionFromPoint(v12, a2, v11, 0) )
  {
    Source[0] = *(_OWORD *)v11[0];
    Source[1] = *((_OWORD *)v11[0] + 1);
    Source[2] = *((_OWORD *)v11[0] + 2);
    Source[3] = *((_OWORD *)v11[0] + 3);
    Source[4] = *((_OWORD *)v11[0] + 4);
    Source[5] = *((_OWORD *)v11[0] + 5);
    Source[6] = *((_OWORD *)v11[0] + 6);
    Source[7] = *((_OWORD *)v11[0] + 7);
    Source[8] = *((_OWORD *)v11[0] + 8);
    Source[9] = *((_OWORD *)v11[0] + 9);
    Source[10] = *((_OWORD *)v11[0] + 10);
    Source[11] = *((_OWORD *)v11[0] + 11);
    v14 = v11[0][24];
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a3, Source, 0xC8uLL);
    v9 = 1;
  }
  else
  {
    UserSetLastError(87);
  }
  CLockedInputSpace::~CLockedInputSpace(v11);
  CLockedInputSpace::~CLockedInputSpace(v12);
  return v9;
}
