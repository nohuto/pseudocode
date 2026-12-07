/*
 * XREFs of NtManageHotPatch
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     memset_0
 *     MiApplyImageHotPatchRequest
 *     MiCreatePatchSectionRequest
 *     MiFindHotPatchRecord
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 *     MiLogHotPatchManagement
 *     MiQueryLoadedPatches
 *     MiQueryProcessActivePatches
 *     MiQuerySingleLoadedPatch
 *     PdcCreateWatchdogAroundClientCall
 *     ProbeForWrite
 *     PsGetCurrentServerSilo
 *     RtlDuplicateUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlValidSid
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtManageHotPatch(
        HOT_PATCH_INFORMATION_CLASS HotPatchInformationClass,
        PVOID HotPatchInformation,
        ULONG HotPatchInformationLength,
        PULONG ReturnLength)
{
  PULONG v4; // r15
  SIZE_T v5; // r12
  KPROCESSOR_MODE PreviousMode; // bl
  int active; // ebx
  __int64 v10; // r14
  PESILO CurrentServerSilo; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // edx
  unsigned int v17; // r15d
  ULONG v18; // r8d
  __int64 v19; // rcx
  const void *v20; // rdx
  int *p_Sid; // rcx
  int v22; // eax
  __int32 v23; // esi
  __int32 v24; // esi
  __int32 v25; // esi
  KPROCESSOR_MODE v26; // si
  KPROCESSOR_MODE v28; // [rsp+40h] [rbp-118h]
  int v29; // [rsp+44h] [rbp-114h]
  unsigned int Size; // [rsp+58h] [rbp-100h] BYREF
  int Size_4; // [rsp+5Ch] [rbp-FCh]
  PULONG v33; // [rsp+60h] [rbp-F8h]
  PVOID P; // [rsp+68h] [rbp-F0h] BYREF
  PVOID v35; // [rsp+70h] [rbp-E8h] BYREF
  void *Src; // [rsp+78h] [rbp-E0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-D8h] BYREF
  PULONG v38; // [rsp+90h] [rbp-C8h]
  int v39; // [rsp+A0h] [rbp-B8h] BYREF
  int Sid; // [rsp+A4h] [rbp-B4h] BYREF
  UNICODE_STRING StringIn; // [rsp+A8h] [rbp-B0h] BYREF
  _QWORD v42[8]; // [rsp+B8h] [rbp-A0h] BYREF
  int v43; // [rsp+FCh] [rbp-5Ch] BYREF
  unsigned int v44[4]; // [rsp+100h] [rbp-58h] BYREF

  v4 = ReturnLength;
  v5 = HotPatchInformationLength;
  v38 = ReturnLength;
  v33 = ReturnLength;
  DestinationString = 0LL;
  Sid = 0;
  memset_0(&v39, 0, 0x64uLL);
  P = 0LL;
  v35 = 0LL;
  Src = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  Size = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v28 = PreviousMode;
  v29 = -1073741823;
  if ( (dword_140E37734 & 1) == 0 )
  {
    goto LABEL_2;
  }
  if ( !byte_140E37728 )
  {
    active = -1073741661;
    goto LABEL_3;
  }
  if ( HotPatchInformationClass != ManageHotPatchApplyImagePatch
    && HotPatchInformationClass != ManageHotPatchQuerySinglePatch
    && HotPatchInformationClass != ManageHotPatchCheckEnabled
    && (unsigned int)(HotPatchInformationClass - 10) >= 2 )
  {
    if ( !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, PreviousMode) )
    {
      active = -1073741727;
      goto LABEL_3;
    }
    CurrentServerSilo = PsGetCurrentServerSilo();
    if ( CurrentServerSilo != (PESILO)PdcCreateWatchdogAroundClientCall(v13, v12, v14, v15) )
    {
      active = -1073741790;
      goto LABEL_3;
    }
    PreviousMode = v28;
  }
  v16 = 0;
  Size_4 = 0;
  if ( HotPatchInformationClass > ManageHotPatchQueryActivePatches )
  {
    switch ( HotPatchInformationClass )
    {
      case ManageHotPatchApplyImagePatch:
        v16 = 1;
        v17 = 32;
        Size_4 = 1;
        goto LABEL_36;
      case ManageHotPatchQuerySinglePatch:
        v17 = 48;
        goto LABEL_36;
      case ManageHotPatchCheckEnabled:
        v16 = 1;
        v17 = 8;
        v18 = 4;
        Size_4 = 1;
        goto LABEL_37;
    }
    if ( HotPatchInformationClass != ManageHotPatchCreatePatchSection )
    {
      if ( HotPatchInformationClass == ManageHotPatchMax )
      {
        v17 = 20;
        v18 = 4;
        goto LABEL_37;
      }
      goto LABEL_31;
    }
LABEL_25:
    v17 = 40;
    goto LABEL_36;
  }
  switch ( HotPatchInformationClass )
  {
    case ManageHotPatchQueryActivePatches:
      goto LABEL_25;
    case ManageHotPatchLoadPatch:
      goto LABEL_24;
    case ManageHotPatchUnloadPatch:
      goto LABEL_2;
    case ManageHotPatchQueryPatches:
LABEL_23:
      v17 = 96;
LABEL_36:
      v18 = 8;
LABEL_37:
      if ( (unsigned int)v5 < v17 )
      {
        active = -1073741820;
        v29 = -1073741820;
        v10 = 0x7FFFFFFF0000LL;
LABEL_112:
        v4 = ReturnLength;
        goto LABEL_113;
      }
      if ( PreviousMode )
      {
        v10 = 0x7FFFFFFF0000LL;
        v19 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
        {
          v19 = (__int64)ReturnLength;
        }
        *(_DWORD *)v19 = *(_DWORD *)v19;
        if ( v16 )
        {
          if ( (_DWORD)v5 && ((v18 - 1) & (unsigned int)HotPatchInformation) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
        }
        else
        {
          ProbeForWrite(HotPatchInformation, v5, v18);
        }
        memmove(&v39, HotPatchInformation, v17);
      }
      else
      {
        memmove(&v39, HotPatchInformation, v17);
        v10 = 0x7FFFFFFF0000LL;
      }
      if ( HotPatchInformationClass <= ManageHotPatchApplyImagePatch )
      {
        if ( HotPatchInformationClass != ManageHotPatchApplyImagePatch )
        {
          if ( HotPatchInformationClass )
          {
            if ( HotPatchInformationClass == ManageHotPatchQueryPatches )
            {
              goto LABEL_64;
            }
            if ( HotPatchInformationClass != ManageHotPatchLoadPatchForUser )
            {
              if ( HotPatchInformationClass != ManageHotPatchQueryPatchesForUser )
              {
                if ( v39 == 3 || (unsigned int)v39 >= 2 && (unsigned int)v39 <= 3 )
                {
                  active = MiQueryProcessActivePatches(
                             *(ULONG_PTR *)&StringIn.Length,
                             &v35,
                             &Size,
                             (__int64)HotPatchInformation,
                             v5,
                             PreviousMode,
                             v39);
                  v29 = active;
                  if ( active < 0 )
                  {
                    goto LABEL_112;
                  }
                  if ( Size > (unsigned int)v5 )
                  {
                    goto LABEL_62;
                  }
                  v20 = v35;
                  goto LABEL_108;
                }
LABEL_57:
                active = -1073741811;
LABEL_58:
                v29 = active;
                goto LABEL_112;
              }
LABEL_64:
              if ( v39 != 2 )
              {
                goto LABEL_57;
              }
              p_Sid = 0LL;
              if ( HotPatchInformationClass == ManageHotPatchQueryPatchesForUser )
              {
                if ( !RtlValidSid(&Sid) )
                {
LABEL_67:
                  active = -1073741704;
                  goto LABEL_58;
                }
                p_Sid = &Sid;
              }
              active = MiQueryLoadedPatches(p_Sid, &P, &Size, (__int64)HotPatchInformation, v5);
              v29 = active;
              if ( active < 0 )
              {
                goto LABEL_112;
              }
              if ( Size <= (unsigned int)v5 )
              {
                v20 = P;
                goto LABEL_108;
              }
LABEL_62:
              active = -1073741789;
              goto LABEL_58;
            }
          }
          if ( v39 != 2 || !StringIn.Length )
          {
            goto LABEL_57;
          }
          if ( PreviousMode && ((__int64)StringIn.Buffer & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          active = RtlDuplicateUnicodeString(0, &StringIn, &DestinationString);
          v29 = active;
          if ( active < 0 )
          {
            goto LABEL_112;
          }
          if ( HotPatchInformationClass == ManageHotPatchLoadPatchForUser )
          {
            if ( !RtlValidSid(v42) )
            {
              goto LABEL_67;
            }
            v22 = MiLoadHotPatchForUserSid((const void **)&DestinationString, v42, &v43);
          }
          else
          {
            v22 = MiLoadHotPatch(&DestinationString, 1, &v43, v44);
          }
          v29 = v22;
          active = v22;
          MiLogHotPatchManagement(HotPatchInformationClass, (__int64)&v39, &DestinationString.Length, v22);
          goto LABEL_82;
        }
        active = MiApplyImageHotPatchRequest((__int64)&v39);
        v29 = active;
        MiLogHotPatchManagement(7, (__int64)&v39, 0LL, active);
        goto LABEL_84;
      }
      v23 = HotPatchInformationClass - 8;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( !v24 )
        {
          if ( v39 != 1 || Sid )
          {
            goto LABEL_57;
          }
          active = 0;
          v29 = 0;
LABEL_84:
          v20 = 0LL;
          goto LABEL_108;
        }
        v25 = v24 - 1;
        if ( v25 )
        {
          if ( v25 != 1 )
          {
            v20 = 0LL;
            active = -1073741823;
            goto LABEL_108;
          }
          if ( v39 != 1 || Sid || LODWORD(StringIn.Buffer) )
          {
            goto LABEL_57;
          }
          active = MiFindHotPatchRecord(
                     (__int64 *)&qword_140E376F8,
                     0,
                     *(int *)&StringIn.Length,
                     *(int *)(&StringIn.MaximumLength + 1),
                     0,
                     &StringIn.Buffer,
                     0LL);
          v29 = active;
          if ( active < 0 )
          {
            goto LABEL_112;
          }
        }
        else
        {
          active = MiCreatePatchSectionRequest((__int64)&v39, PreviousMode);
          v29 = active;
          if ( active < 0 )
          {
            v26 = v28;
            goto LABEL_97;
          }
        }
LABEL_82:
        v20 = &v39;
        Size = v17;
        goto LABEL_108;
      }
      if ( v39 != 1 || *(_QWORD *)&StringIn.Length != -1LL || LODWORD(v42[0]) || !StringIn.Buffer )
      {
        goto LABEL_57;
      }
      active = MiQuerySingleLoadedPatch(
                 (UNICODE_STRING **)&Src,
                 &Size,
                 (unsigned __int64)StringIn.Buffer,
                 0,
                 (__int64)HotPatchInformation,
                 v5);
      v29 = active;
      if ( active < 0 )
      {
        goto LABEL_112;
      }
      if ( Size > (unsigned int)v5 )
      {
        goto LABEL_62;
      }
      v20 = Src;
LABEL_108:
      v26 = v28;
      if ( !Size_4 )
      {
        if ( v28 )
        {
          memmove(HotPatchInformation, v20, Size);
          v4 = ReturnLength;
          goto LABEL_114;
        }
        memmove(HotPatchInformation, v20, Size);
      }
LABEL_97:
      v4 = ReturnLength;
      goto LABEL_114;
    case ManageHotPatchLoadPatchForUser:
LABEL_24:
      v17 = 104;
      goto LABEL_36;
  }
  if ( HotPatchInformationClass != ManageHotPatchUnloadPatchForUser )
  {
    if ( HotPatchInformationClass == ManageHotPatchQueryPatchesForUser )
    {
      goto LABEL_23;
    }
LABEL_31:
    active = -1073741821;
    goto LABEL_3;
  }
LABEL_2:
  active = -1073741637;
LABEL_3:
  v29 = active;
  v10 = 0x7FFFFFFF0000LL;
LABEL_113:
  v26 = v28;
LABEL_114:
  if ( v26 )
  {
    if ( (unsigned __int64)v4 < 0x7FFFFFFF0000LL )
    {
      v10 = (__int64)v38;
    }
    *(_DWORD *)v10 = *(_DWORD *)v10;
    *v4 = Size;
    active = v29;
  }
  else
  {
    *v4 = Size;
  }
  RtlFreeAnsiString(&DestinationString);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v35 )
  {
    ExFreePoolWithTag(v35, 0);
  }
  if ( Src )
  {
    ExFreePoolWithTag(Src, 0);
  }
  return active;
}
