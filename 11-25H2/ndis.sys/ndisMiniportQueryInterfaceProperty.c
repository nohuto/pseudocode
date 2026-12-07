/*
 * XREFs of ndisMiniportQueryInterfaceProperty
 * Callers:
 *     ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 * Callees:
 *     ?DuplicateUnicodeString@Rtl@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@AEBU_UNICODE_STRING@@K@Z
 *     ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     ?reset@?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAAXPEAVKnobCollection@@@Z
 *     ndisIfOpenInterfaceRegistryKey
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisMiniportQueryInterfaceProperty(__int64 a1, __int64 a2, HANDLE **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  HANDLE *v9; // rax
  const void **v10; // [rsp+60h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+10h] BYREF
  HANDLE *p_Handle; // [rsp+78h] [rbp+20h] BYREF

  Handle = 0LL;
  v5 = ndisIfOpenInterfaceRegistryKey((int *)(a1 + 4008), (KRegKey *)&Handle, 1u, 1);
  v6 = v5;
  if ( v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x1Bu,
        (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
        a1,
        v5);
    }
LABEL_4:
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return v6;
  }
  v10 = 0LL;
  p_Handle = &Handle;
  v8 = NetSetupPropertyBag::ReadString(
         &p_Handle,
         (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_IfDescr,
         (void **)&v10);
  v6 = v8;
  if ( v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x1Cu,
        (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
        a1,
        v8);
    }
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)&v10, 0LL);
    goto LABEL_4;
  }
  Rtl::DuplicateUnicodeString(&p_Handle, v10, 0x6E61444Eu);
  v9 = p_Handle;
  if ( p_Handle )
  {
    p_Handle = 0LL;
    *a3 = v9;
    wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset((void **)&p_Handle, 0LL);
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)&v10, 0LL);
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (_DWORD)p_Handle + 13,
        (_WORD)p_Handle + 29,
        (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
        a1);
    }
    wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset((void **)&p_Handle, 0LL);
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)&v10, 0LL);
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return 3221225626LL;
  }
}
