/*
 * XREFs of ?GetSupportedFormats@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?IntersectDataFormatsWithDataRange@CSidebandDevice@@AEAAJPEAPEATKSDATAFORMAT@@KPEAU_KSPIN_DESCRIPTOR_EX@@PEAEPEAK3@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddd
 */

__int64 __fastcall CSidebandDevice::GetSupportedFormats(CSidebandDevice *this, struct _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  bool v4; // cf
  int PinFromEpIndex; // r15d
  char v6; // bl
  PIRP v7; // rcx
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // r13
  char v10; // bl
  char v11; // bl
  char v12; // dl
  CSidebandDevice *v13; // rcx
  char v14; // r8
  PVOID AutoLogContext; // r9
  __int64 Logger; // rcx
  unsigned int CompletionMode; // r8d
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  unsigned int v19; // r12d
  ULONG Length; // ecx
  _IO_STACK_LOCATION *UserBuffer; // r15
  struct _KSPIN_DESCRIPTOR_EX *v22; // r9
  __int64 v23; // r12
  unsigned int v24; // r8d
  union KSDATAFORMAT **v25; // rdx
  unsigned int v26; // eax
  __int64 v27; // r8
  unsigned __int8 *v28; // r10
  int v29; // r9d
  _IO_STACK_LOCATION *v30; // r11
  _DWORD *v31; // rcx
  char v32; // dl
  bool v33; // zf
  unsigned int v34; // r15d
  __int64 v35; // rdx
  bool v36; // al
  char v37; // r10
  char v38; // dl
  _IO_STACK_LOCATION *v39; // rax
  unsigned int v40; // r15d
  __int64 v41; // rdx
  char v42; // r13
  char v43; // r10
  unsigned __int8 *v44; // [rsp+20h] [rbp-59h]
  unsigned int *v45; // [rsp+28h] [rbp-51h]
  unsigned int *v46; // [rsp+28h] [rbp-51h]
  unsigned int *v47; // [rsp+28h] [rbp-51h]
  USHORT v48; // [rsp+30h] [rbp-49h]
  __int64 v49; // [rsp+38h] [rbp-41h]
  struct _KSPIN_DESCRIPTOR_EX *v50; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int8 *v51; // [rsp+78h] [rbp-1h]
  ULONG_PTR v52; // [rsp+80h] [rbp+7h]
  unsigned int v53; // [rsp+E0h] [rbp+67h] BYREF
  PIRP Irp; // [rsp+E8h] [rbp+6Fh]
  unsigned int v55; // [rsp+F0h] [rbp+77h] BYREF
  _IO_STACK_LOCATION *v56; // [rsp+F8h] [rbp+7Fh]

  Irp = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  v56 = CurrentStackLocation;
  v53 = -1;
  v4 = CurrentStackLocation->Parameters.Create.Options < 0x18;
  v50 = 0LL;
  if ( v4 )
  {
    PinFromEpIndex = -1073741811;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v6 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v44,
        (__int64)v45,
        0x81u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
  }
  else
  {
    Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
    if ( CSidebandDevice::IsValidEndpointIndex(
           this,
           (struct _KSFILTER_DESCRIPTOR *)(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL) + 128LL),
           Parameters->ReadMode) )
    {
      v11 = 1;
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v12,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v44,
          9u,
          0x83u,
          (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      }
      PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, Parameters->ReadMode, &v53, &v50);
      if ( PinFromEpIndex >= 0 )
      {
        CompletionMode = Parameters->CompletionMode;
        v55 = 0;
        v53 = 0;
        PinFromEpIndex = CSidebandDevice::IntersectDataFormatsWithDataRange(
                           v13,
                           *(union KSDATAFORMAT ***)&Parameters->InboundQuota,
                           CompletionMode,
                           v50,
                           0LL,
                           &v53,
                           &v55);
        if ( PinFromEpIndex >= 0 )
        {
          v19 = v55 + 8 * (v53 + 3);
          Length = v56->Parameters.Read.Length;
          if ( !Length )
          {
            v7 = Irp;
            PinFromEpIndex = -1073741789;
            Irp->IoStatus.Information = v19;
            goto LABEL_11;
          }
          if ( Length != v19 )
          {
            PinFromEpIndex = -1073741811;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
              || WPP_GLOBAL_Control->Level < 2u )
            {
              v11 = 0;
            }
            if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_dd(
                WPP_GLOBAL_Control->Logger,
                v11,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)v44,
                (__int64)v46,
                0x86u,
                (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
            }
            goto LABEL_10;
          }
          UserBuffer = (_IO_STACK_LOCATION *)Irp->UserBuffer;
          v52 = v19;
          v56 = UserBuffer;
          memset(UserBuffer, 0, v19);
          v22 = v50;
          *(_DWORD *)&UserBuffer->MajorFunction = v19;
          v23 = v53;
          *(_DWORD *)(&UserBuffer->Control + 1) = Parameters->ReadMode;
          UserBuffer->Parameters.QueryDirectory.FileName = (PUNICODE_STRING)&UserBuffer->Parameters.LockControl.ByteOffset;
          UserBuffer->Parameters.Read.Length = v23;
          v24 = Parameters->CompletionMode;
          v25 = *(union KSDATAFORMAT ***)&Parameters->InboundQuota;
          v51 = (unsigned __int8 *)(&UserBuffer->Parameters.LockControl.ByteOffset + v23);
          v26 = CSidebandDevice::IntersectDataFormatsWithDataRange(
                  (CSidebandDevice *)&UserBuffer->Parameters,
                  v25,
                  v24,
                  v22,
                  v51,
                  (unsigned int *)&UserBuffer->Parameters,
                  &v55);
          v27 = 0LL;
          v55 = v26;
          PinFromEpIndex = v26;
          if ( (_DWORD)v23 )
          {
            v28 = v51;
            v29 = 0;
            v30 = v56;
            do
            {
              *((_QWORD *)&v30->Parameters.QueryDirectory.FileName->Length + v27) = &v28[v29];
              v31 = (_DWORD *)*((_QWORD *)&v30->Parameters.QueryDirectory.FileName->Length + v27);
              v27 = (unsigned int)(v27 + 1);
              v29 += *v31;
            }
            while ( (unsigned int)v27 < (unsigned int)v23 );
          }
          if ( Parameters->CompletionMode )
          {
            v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
               && WPP_GLOBAL_Control->Level >= 4u;
            if ( v32 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_dd(
                WPP_GLOBAL_Control->Logger,
                v32,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)v44,
                (__int64)v47,
                0x87u,
                (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
            }
            v33 = Parameters->CompletionMode == 0;
            v53 = 0;
            if ( !v33 )
            {
              v34 = v53;
              do
              {
                v35 = *(_QWORD *)(*(_QWORD *)&Parameters->InboundQuota + 8LL * v34);
                if ( *(_QWORD *)(v35 + 48) == 0x11CEC35605589F81LL && *(_QWORD *)(v35 + 56) == 0x5A595500AA0001BFLL )
                {
                  if ( *(_WORD *)(v35 + 64) == 0xFFFE )
                  {
                    v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
                       && WPP_GLOBAL_Control->Level >= 4u;
                    LOBYTE(v53) = v36;
                    if ( v36 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_AND_TRACE_SF_ddddd(
                        WPP_GLOBAL_Control->Logger,
                        v53,
                        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                        WPP_GLOBAL_Control->AutoLogContext,
                        (__int64)v44,
                        (__int64)v47,
                        0x88u,
                        v49);
                    }
                  }
                  else
                  {
                    v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
                       && WPP_GLOBAL_Control->Level >= 4u;
                    if ( v37 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_AND_TRACE_SF_ddd(
                        WPP_GLOBAL_Control->Logger,
                        v37,
                        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                        WPP_GLOBAL_Control->AutoLogContext,
                        (__int64)v44,
                        9u,
                        0x89u,
                        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
                    }
                  }
                }
                ++v34;
              }
              while ( v34 < Parameters->CompletionMode );
              PinFromEpIndex = v55;
            }
          }
          if ( v56->Parameters.Read.Length )
          {
            v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
               && WPP_GLOBAL_Control->Level >= 4u;
            if ( v38 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_dd(
                WPP_GLOBAL_Control->Logger,
                v38,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)v44,
                (__int64)v47,
                0x8Au,
                (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
            }
            v39 = v56;
            v53 = 0;
            if ( v56->Parameters.Read.Length )
            {
              v40 = v53;
              do
              {
                v41 = *((_QWORD *)&v39->Parameters.QueryDirectory.FileName->Length + v40);
                if ( *(_QWORD *)(v41 + 48) == 0x11CEC35605589F81LL && *(_QWORD *)(v41 + 56) == 0x5A595500AA0001BFLL )
                {
                  if ( *(_WORD *)(v41 + 64) == 0xFFFE )
                  {
                    v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
                       && WPP_GLOBAL_Control->Level >= 4u;
                    if ( v42 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_AND_TRACE_SF_ddddd(
                        WPP_GLOBAL_Control->Logger,
                        v42,
                        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                        WPP_GLOBAL_Control->AutoLogContext,
                        (__int64)v44,
                        (__int64)v47,
                        0x8Bu,
                        v49);
                    }
                  }
                  else
                  {
                    v43 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
                       && WPP_GLOBAL_Control->Level >= 4u;
                    if ( v43 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_AND_TRACE_SF_ddd(
                        WPP_GLOBAL_Control->Logger,
                        v43,
                        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                        WPP_GLOBAL_Control->AutoLogContext,
                        (__int64)v44,
                        9u,
                        0x8Cu,
                        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
                    }
                  }
                }
                v39 = v56;
                ++v40;
              }
              while ( v40 < v56->Parameters.Read.Length );
              PinFromEpIndex = v55;
            }
          }
          if ( PinFromEpIndex >= 0 )
          {
            v7 = Irp;
            Irp->IoStatus.Information = v52;
            goto LABEL_11;
          }
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v11 = 0;
          }
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v11 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_10;
          }
          v48 = 141;
        }
        else
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v11 = 0;
          }
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v11 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_10;
          }
          v48 = 133;
        }
        AutoLogContext = v18->AutoLogContext;
        Logger = v18->Logger;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v11 = 0;
        }
        v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v11 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_10;
        }
        AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
        Logger = WPP_GLOBAL_Control->Logger;
        v48 = 132;
      }
      WPP_RECORDER_AND_TRACE_SF_d(
        Logger,
        v11,
        v14,
        AutoLogContext,
        (__int64)v44,
        9u,
        v48,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    else
    {
      PinFromEpIndex = -1073741811;
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
         && WPP_GLOBAL_Control->Level >= 2u;
      if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v10,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v44,
          (__int64)v45,
          0x82u,
          (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      }
    }
  }
LABEL_10:
  v7 = Irp;
LABEL_11:
  v7->IoStatus.Status = PinFromEpIndex;
  IofCompleteRequest(v7, 0);
  return (unsigned int)PinFromEpIndex;
}
