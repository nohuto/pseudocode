/*
 * XREFs of ?IntersectDataFormatsWithDataRange@CSidebandDevice@@AEAAJPEAPEATKSDATAFORMAT@@KPEAU_KSPIN_DESCRIPTOR_EX@@PEAEPEAK3@Z
 * Callers:
 *     ?GetSupportedFormats@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     memmove
 *     PinValidateDataFormat
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::IntersectDataFormatsWithDataRange(
        CSidebandDevice *this,
        union KSDATAFORMAT **a2,
        unsigned int a3,
        struct _KSPIN_DESCRIPTOR_EX *a4,
        unsigned __int8 *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int v7; // r10d
  unsigned int v8; // esi
  union KSDATAFORMAT **v9; // rdi
  char v10; // bl
  char v11; // dl
  char v12; // r8
  unsigned int v13; // ebp
  unsigned int v14; // r13d
  unsigned int v15; // r14d
  ULONG i; // r15d
  union KSDATAFORMAT *v17; // r12
  const PKSDATARANGE *DataRanges; // rdi
  int v19; // eax
  union KSDATAFORMAT **v20; // rdx
  __int64 v21; // rcx
  PKSDATARANGE v22; // rax
  char v23; // dl
  __int64 v25; // [rsp+20h] [rbp-78h]
  int v26; // [rsp+A0h] [rbp+8h]
  struct _KSPIN_DESCRIPTOR_EX *v29; // [rsp+B8h] [rbp+20h]

  v29 = a4;
  v7 = a3;
  v8 = 0;
  v9 = a2;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      v25,
      9u,
      0x52u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    a4 = v29;
    v7 = a3;
  }
  v13 = 0;
  v26 = 0;
  v14 = 0;
  v15 = 0;
  *a6 = 0;
  while ( v15 < v7 )
  {
    for ( i = 0; i < a4->PinDescriptor.DataRangesCount; i += ((v22->Flags & 2) != 0) + 1 )
    {
      v17 = v9[v15];
      DataRanges = a4->PinDescriptor.DataRanges;
      v19 = PinValidateDataFormat((__int64)a4, (__int64)DataRanges[i], (__int64)v17);
      v8 = v19;
      if ( v19 < 0 )
      {
        if ( v19 != -1073741198 )
        {
          goto LABEL_26;
        }
      }
      else
      {
        if ( a5 && *a7 >= v17->FormatSize + v26 )
        {
          memmove(&a5[v26], v17, v17->FormatSize);
          v20 = a2;
          v21 = v15;
          DataRanges = v29->PinDescriptor.DataRanges;
          v26 += a2[v15]->FormatSize;
        }
        else
        {
          v20 = a2;
          v21 = v15;
        }
        ++v13;
        v14 += v20[v21]->FormatSize;
      }
      a4 = v29;
      v22 = DataRanges[i];
      v9 = a2;
    }
    v7 = a3;
    ++v15;
  }
  if ( v13 )
  {
    v8 = 0;
    *a6 = v13;
    *a7 = v14;
  }
LABEL_26:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v23 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v23 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v23,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      v25,
      9u,
      0x53u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  return v8;
}
