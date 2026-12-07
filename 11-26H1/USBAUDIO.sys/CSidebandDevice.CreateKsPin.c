/*
 * XREFs of ?CreateKsPin@CSidebandDevice@@AEAAJKPEATKSDATAFORMAT@@PEAPEAU_KSPIN@@@Z
 * Callers:
 *     ?StreamOpen@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetFilterInstance@CSidebandDevice@@AEAAJPEAPEAX@Z
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::CreateKsPin(
        CSidebandDevice *this,
        int a2,
        union KSDATAFORMAT *Src,
        struct _KSPIN **a4)
{
  struct $58C2C1BF6568EE28BD9B872E6BA03976 *v4; // r15
  char v9; // di
  char v10; // dl
  char v11; // r8
  int FilterInstance; // ebx
  char v13; // dl
  char v14; // r8
  PVOID AutoLogContext; // r9
  __int64 Logger; // rcx
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  struct $58C2C1BF6568EE28BD9B872E6BA03976 *Pool2; // rax
  char v19; // dl
  char v20; // dl
  struct _KSPIN *ObjectFromFileObject; // rax
  char v22; // dl
  __int64 v23; // rdx
  char v24; // dl
  PVOID *Object; // [rsp+20h] [rbp-58h]
  USHORT v27; // [rsp+30h] [rbp-48h]
  HANDLE ConnectionHandle; // [rsp+50h] [rbp-28h] BYREF
  PVOID v29; // [rsp+58h] [rbp-20h] BYREF
  HANDLE FilterHandle; // [rsp+60h] [rbp-18h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v31; // [rsp+68h] [rbp-10h] BYREF
  unsigned int v32; // [rsp+D8h] [rbp+60h] BYREF

  v32 = -1;
  ConnectionHandle = 0LL;
  v4 = 0LL;
  v31 = 0LL;
  FilterHandle = 0LL;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)Object,
      9u,
      0x5Eu,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  *a4 = 0LL;
  FilterInstance = CSidebandDevice::GetFilterInstance(this, &FilterHandle);
  if ( FilterInstance >= 0 )
  {
    FilterInstance = CSidebandDevice::GetPinFromEpIndex(this, a2, &v32, &v31);
    if ( FilterInstance >= 0 )
    {
      Pool2 = (struct $58C2C1BF6568EE28BD9B872E6BA03976 *)ExAllocatePool2(
                                                            POOL_FLAG_NON_PAGED,
                                                            Src->FormatSize + 72LL,
                                                            '7bxE');
      v4 = Pool2;
      if ( !Pool2 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v19 = 0;
        }
        if ( v19 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v19,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)Object,
            9u,
            0x61u,
            (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
        }
        FilterInstance = -1073741664;
        goto LABEL_66;
      }
      *(&Pool2->Interface.Alignment + 2) = 0LL;
      *(&Pool2->Medium.Alignment + 2) = 0LL;
      Pool2->Interface.Set = GUID_1a8766a0_62ce_11cf_a5d6_28db04c10000;
      Pool2->PinToHandle = 0LL;
      Pool2->Priority.PriorityClass = 0x40000000;
      Pool2->Priority.PrioritySubClass = 1;
      Pool2->Medium.Set = GUID_4747b320_62ce_11cf_a5d6_28db04c10000;
      Pool2->PinId = v32;
      memmove(&Pool2[1], Src, Src->FormatSize);
      FilterInstance = KsCreatePin(FilterHandle, v4, 0xC0000000, &ConnectionHandle);
      if ( FilterInstance >= 0 )
      {
        v29 = 0LL;
        FilterInstance = ObReferenceObjectByHandle(
                           ConnectionHandle,
                           0x1F01FFu,
                           (POBJECT_TYPE)IoFileObjectType,
                           0,
                           &v29,
                           0LL);
        if ( FilterInstance >= 0 )
        {
          ZwClose(ConnectionHandle);
          ObjectFromFileObject = (struct _KSPIN *)KsGetObjectFromFileObject((PFILE_OBJECT)v29);
          *a4 = ObjectFromFileObject;
          if ( ObjectFromFileObject )
          {
            KsAddItemToObjectBag(ObjectFromFileObject->Bag, v4, ExFreePool);
            v23 = (__int64)*a4;
            *(_BYTE *)(*(_QWORD *)(v23 + 16) + 47LL) = 1;
            *(_QWORD *)(*(_QWORD *)(v23 + 16) + 48LL) = v29;
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
              || (v22 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v22 = 0;
            }
            if ( v22 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v22,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)Object,
                9u,
                0x64u,
                (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
            }
            ObfDereferenceObject(v29);
            FilterInstance = -1073741275;
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v20 = 0;
          }
          if ( v20 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v20,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)Object,
              9u,
              0x63u,
              (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
          }
          ZwClose(ConnectionHandle);
        }
        goto LABEL_66;
      }
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v13 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v13 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_66;
      }
      v27 = 98;
    }
    else
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v13 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v13 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_66;
      }
      v27 = 96;
    }
    AutoLogContext = v17->AutoLogContext;
    Logger = v17->Logger;
    goto LABEL_20;
  }
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
    Logger = WPP_GLOBAL_Control->Logger;
    v27 = 95;
LABEL_20:
    WPP_RECORDER_AND_TRACE_SF_d(
      Logger,
      v13,
      v14,
      AutoLogContext,
      (__int64)Object,
      9u,
      v27,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
LABEL_66:
  if ( FilterHandle )
  {
    ZwClose(FilterHandle);
  }
  if ( FilterInstance < 0 && v4 )
  {
    ExFreePool(v4);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v24 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v24 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v24,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)Object,
      9u,
      0x65u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  return (unsigned int)FilterInstance;
}
