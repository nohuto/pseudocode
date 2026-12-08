/*
 * XREFs of NvmeProtocolSpecificRequestGetData
 * Callers:
 *     NvmeProcessQueryProtocolSpecificProperty
 *     NvmeProcessSetProtocolSpecificProperty
 *     NvmeQueryProtocolInfoCompletion
 *     NvmeQueryProtocolInfoFeatureData
 *     NvmeQueryProtocolInfoIdentifyData
 *     NvmeQueryProtocolInfoLogPageData
 *     NvmeSetProtocolInfoCompletion
 *     NvmeSetProtocolInfoFeatureData
 * Callees:
 *     <none>
 */

__int64 __fastcall NvmeProtocolSpecificRequestGetData(PIRP a1, char a2, _QWORD *a3, char *a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int Options; // r10d
  unsigned int LowPart; // eax
  char v10; // r9
  char v11; // bl
  _IRP *MasterIrp; // rdx
  _IRP *p_MdlAddress; // r8
  _IRP *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  bool v18; // cf
  __int64 result; // rax

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  *a4 = 0;
  *a3 = 0LL;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 8 )
  {
    return 3221225485LL;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v10 = 1;
  if ( LowPart == 2954240 )
  {
    v11 = 1;
  }
  else
  {
    if ( LowPart != 2987004 )
    {
      return 3221225485LL;
    }
    v11 = 0;
  }
  MasterIrp = a1->AssociatedIrp.MasterIrp;
  if ( a2 )
  {
    p_MdlAddress = a1->AssociatedIrp.MasterIrp;
    v14 = (_IRP *)((char *)MasterIrp + Options - 8);
    v15 = *(_QWORD *)&v14->Type;
  }
  else
  {
    v15 = *(_QWORD *)&MasterIrp->Type;
    p_MdlAddress = (_IRP *)&MasterIrp->MdlAddress;
    v14 = a1->AssociatedIrp.MasterIrp;
  }
  if ( !HIDWORD(*(_QWORD *)&v14->Type) )
  {
    v16 = v15 - 49;
    if ( v16 && (v17 = v16 - 1) != 0 )
    {
      if ( (unsigned int)(v17 - 17) <= 1 && Options >= 0x50 )
      {
        p_MdlAddress = (_IRP *)((char *)p_MdlAddress + 8);
LABEL_20:
        *a3 = p_MdlAddress;
        result = 0LL;
        *a4 = v10;
        return result;
      }
    }
    else
    {
      if ( v11 )
      {
        v18 = Options < 0x30;
      }
      else
      {
        v18 = Options < 0x48;
      }
      if ( !v18 )
      {
        v10 = 0;
        goto LABEL_20;
      }
    }
  }
  return 3221225485LL;
}
