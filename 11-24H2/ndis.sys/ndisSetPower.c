/*
 * XREFs of ?ndisSetPower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisPowerDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 *     ?ndisPowerIrpWorker@@YAXPEAX@Z
 * Callees:
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisSetDevicePower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@W4_DEVICE_POWER_STATE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetSystemPower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisSetPower(struct _IRP *a1, struct _IO_STACK_LOCATION *a2, struct _NDIS_MINIPORT_BLOCK *a3)
{
  unsigned __int32 v3; // edi
  unsigned int Options; // eax
  NTSTATUS v8; // eax
  char v10[8]; // [rsp+30h] [rbp-28h]

  v3 = 0;
  if ( (a3->Flags & 0x80u) != 0 )
  {
    NT_ASSERT("(!(MINIPORT_TEST_FLAG(Miniport, 0x00000080)))");
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x6Au,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a3,
      a1);
  }
  Options = a2->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options != 1 )
    {
      goto LABEL_10;
    }
    v8 = ndisSetDevicePower(a1, a2, a2->Parameters.Read.ByteOffset.LowPart, a3);
  }
  else
  {
    v8 = ndisSetSystemPower((_IO_STATUS_BLOCK *)a1, a2, a3);
  }
  v3 = v8;
LABEL_10:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = v3;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x6Bu,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a3,
      *(_QWORD *)v10);
  }
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  return v3;
}
