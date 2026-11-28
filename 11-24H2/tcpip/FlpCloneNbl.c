/*
 * XREFs of FlpCloneNbl @ 0x1401A1848
 * Callers:
 *     FlFlsProviderCloneNbl @ 0x1401A0AD0 (FlFlsProviderCloneNbl.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpCloneMdl @ 0x1401A16A4 (FlpCloneMdl.c)
 *     FlpCopyNetBufferListInfo @ 0x1401A1ADC (FlpCopyNetBufferListInfo.c)
 *     FlpFreeCloneNbls @ 0x1401A1EA4 (FlpFreeCloneNbls.c)
 */

__int64 __fastcall FlpCloneNbl(
        __int64 a1,
        __int64 a2,
        struct _NET_BUFFER_LIST *a3,
        char a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        _DWORD *a8,
        PNET_BUFFER_LIST *a9)
{
  int v14; // eax
  SLIST_HEADER *i; // r13
  SLIST_HEADER *Alignment; // rbx
  PNET_BUFFER_LIST CloneNetBufferList; // rdi
  __int64 v18; // r8
  int v19; // ebx
  char v20; // al
  const wchar_t *v21; // r9
  PNET_BUFFER_LIST v22; // rax
  char v23; // al
  struct _NET_BUFFER_LIST *v24; // rdx
  struct _NET_BUFFER_LIST *v26; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *p_Alignment; // [rsp+28h] [rbp-18h]
  __int64 v28; // [rsp+30h] [rbp-10h]
  PNET_BUFFER FirstNetBuffer; // [rsp+A0h] [rbp+60h]

  v26 = 0LL;
  *a9 = 0LL;
  *a8 = 0;
  *a7 = 0;
  p_Alignment = &v26;
  v14 = 0;
  v28 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    FirstNetBuffer = a3->FirstNetBuffer;
    for ( i = (SLIST_HEADER *)FirstNetBuffer; ; i = (SLIST_HEADER *)i->Alignment )
    {
      if ( !i )
      {
        CloneNetBufferList = v26;
        *a8 = v14;
        goto LABEL_28;
      }
      Alignment = (SLIST_HEADER *)i->Alignment;
      i->Alignment = 0LL;
      a3->Link.Region = (ULONGLONG)i;
      CloneNetBufferList = NdisAllocateCloneNetBufferList(a3, *(NDIS_HANDLE *)(a1 + 96), 0LL, 2u);
      i->Alignment = (ULONGLONG)Alignment;
      a3->Link.Region = (ULONGLONG)FirstNetBuffer;
      if ( !CloneNetBufferList )
        break;
      if ( (a4 & 1) == 0 )
        CloneNetBufferList->ParentNetBufferList = a3;
      NetioInitializeNetBufferListContextPrimitive(
        CloneNetBufferList,
        CloneNetBufferList->ParentNetBufferList,
        FlpFlsProviderNblCompletionRoutine,
        a1);
      if ( (a4 & 1) != 0 )
      {
        v19 = FlpCloneMdl((__int64)CloneNetBufferList, a5, a6, a7);
        if ( v19 < 0 )
          goto LABEL_23;
      }
      if ( (a4 & 4) != 0 )
        FlpCopyNetBufferListInfo(CloneNetBufferList, a3, a2);
      CloneNetBufferList->Link.Alignment = 0LL;
      *p_Alignment = CloneNetBufferList;
      v14 = v28 + 1;
      p_Alignment = &CloneNetBufferList->Link.Alignment;
      ++v28;
    }
    v20 = byte_1402339C3;
    v19 = -1073741670;
    *a7 = 15;
    if ( v20 >= 0 )
      goto LABEL_23;
    v21 = L"FLS clone NBL with split NBs (FLNG)";
    goto LABEL_14;
  }
  v22 = NdisAllocateCloneNetBufferList(a3, *(NDIS_HANDLE *)(a1 + 96), 0LL, 2u);
  CloneNetBufferList = v22;
  if ( !v22 )
  {
    v23 = byte_1402339C3;
    v19 = -1073741670;
    *a7 = 15;
    if ( v23 >= 0 )
    {
LABEL_23:
      v24 = v26;
      v26 = 0LL;
      v28 = 0LL;
      p_Alignment = &v26;
      FlpFreeCloneNbls(a1, v24, 0LL, 0LL);
      if ( CloneNetBufferList )
        FlpFreeCloneNbls(a1, CloneNetBufferList, 0LL, 0LL);
      return (unsigned int)v19;
    }
    v21 = L"FLS clone NBL (FLNG)";
LABEL_14:
    McTemplateK0z_EtwWriteTransfer((__int64)MICROSOFT_TCPIP_PROVIDER_Context, (__int64)&TCPIP_MEMORY_FAILURES, v18, v21);
    goto LABEL_23;
  }
  if ( (a4 & 1) == 0 )
    v22->ParentNetBufferList = a3;
  NetioInitializeNetBufferListContextPrimitive(v22, v22->ParentNetBufferList, FlpFlsProviderNblCompletionRoutine, a1);
  if ( (a4 & 1) != 0 )
  {
    v19 = FlpCloneMdl((__int64)CloneNetBufferList, a5, a6, a7);
    if ( v19 < 0 )
      goto LABEL_23;
  }
  if ( (a4 & 4) != 0 )
    FlpCopyNetBufferListInfo(CloneNetBufferList, a3, a2);
  *a8 = 1;
LABEL_28:
  v19 = 0;
  *a9 = CloneNetBufferList;
  return (unsigned int)v19;
}
