/*
 * XREFs of TranslateBridgeResources
 * Callers:
 *     <none>
 * Callees:
 *     CmMemIoResourceUpdateType
 */

__int64 __fastcall TranslateBridgeResources(
        __int64 a1,
        _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        PCM_PARTIAL_RESOURCE_DESCRIPTOR Descriptor)
{
  unsigned __int8 Type; // si
  ULONGLONG v11; // rax
  unsigned __int64 QuadPart; // r9
  __int64 v13; // r8
  ULONGLONG v14; // r14
  __int64 v15; // r10
  int v16; // eax
  unsigned __int64 v17; // rcx
  char v18; // al

  Type = a2->Type;
  v11 = RtlCmDecodeMemIoResource(a2, 0LL);
  QuadPart = a2->u.Generic.Start.QuadPart;
  v13 = 0LL;
  v14 = QuadPart + v11;
  while ( 1 )
  {
    if ( (unsigned int)v13 >= *(_DWORD *)(a1 + 8) )
    {
      return 3221226021LL;
    }
    v15 = *(_QWORD *)(a1 + 16);
    v16 = *(_DWORD *)(v15 + 40 * v13 + 32);
    if ( a3 == 1 )
    {
      if ( (v16 & 2) == 0 )
      {
        goto LABEL_13;
      }
      v17 = *(_QWORD *)(v15 + 40 * v13 + 8);
      v18 = *(_BYTE *)(v15 + 40 * v13);
    }
    else
    {
      if ( (v16 & 1) == 0 )
      {
        goto LABEL_13;
      }
      v17 = *(_QWORD *)(v15 + 40 * v13 + 16);
      v18 = *(_BYTE *)(v15 + 40 * v13 + 1);
    }
    if ( (v18 == Type || v18 == 7 && Type == 3) && QuadPart >= v17 && v14 <= *(_QWORD *)(v15 + 40 * v13 + 24) + v17 )
    {
      break;
    }
LABEL_13:
    v13 = (unsigned int)(v13 + 1);
  }
  *(_OWORD *)&Descriptor->Type = *(_OWORD *)&a2->Type;
  *((_DWORD *)&Descriptor->u.Memory48 + 3) = *((_DWORD *)&a2->u.Memory48 + 3);
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      CmMemIoResourceUpdateType(
        Descriptor,
        *(_BYTE *)(v15 + 40 * v13 + 1),
        a2->u.Generic.Start.QuadPart + *(_QWORD *)(v15 + 40 * v13 + 16) - *(_QWORD *)(v15 + 40 * v13 + 8));
      return 0LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    CmMemIoResourceUpdateType(
      Descriptor,
      *(_BYTE *)(v15 + 40 * v13),
      a2->u.Generic.Start.QuadPart + *(_QWORD *)(v15 + 40 * v13 + 8) - *(_QWORD *)(v15 + 40 * v13 + 16));
    return 288LL;
  }
}
