/*
 * XREFs of ?GetRawInputBuffer_NoUserCrit@@YAIPEAUtagTHREADINFO@@PEAUtagRAWINPUT@@PEAII@Z
 * Callers:
 *     NtUserGetRawInputBuffer
 * Callees:
 *     ?CleanOutOldInputMessages@@YAXPEAUtagTHREADINFO@@@Z
 *     ?ClearWakeBit@@YAXPEAUtagTHREADINFO@@IH@Z
 *     ?FlushPostedRawInput@@YAXPEAUtagTHREADINFO@@@Z
 *     ?GRIB_CopyHidData@@YAIQEAUtagHIDDATA@@PEAI1PEAPEAUtagRAWINPUT@@I@Z
 *     Feature_2822663483__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetLastNtError
 *     SetWakeBit
 *     UserSetLastError
 */

__int64 __fastcall GetRawInputBuffer_NoUserCrit(
        struct tagTHREADINFO *a1,
        struct tagRAWINPUT *a2,
        unsigned int *a3,
        unsigned int a4)
{
  unsigned int v5; // esi
  _SLIST_HEADER *v6; // rcx
  struct tagHIDDATA **v7; // r14
  struct tagHIDDATA *i; // r13
  int v9; // eax
  struct tagHIDDATA *v10; // rdx
  struct tagHIDDATA **j; // rax
  _DWORD *v12; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v15; // [rsp+30h] [rbp-68h] BYREF
  char *v16; // [rsp+38h] [rbp-60h]
  unsigned int v17[22]; // [rsp+40h] [rbp-58h] BYREF
  struct tagRAWINPUT *v18; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int *v19; // [rsp+B0h] [rbp+18h]
  unsigned int v20; // [rsp+B8h] [rbp+20h]

  v20 = a4;
  v19 = a3;
  v18 = a2;
  v17[0] = 0;
  v15 = 0;
  v5 = 0;
  if ( *((int *)a1 + 300) > 500 )
  {
    CleanOutOldInputMessages(a1);
    if ( *((_DWORD *)a1 + 300) )
    {
      LODWORD(v16) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 16385);
    }
  }
  ClearWakeBit(a1, 1024, 0);
  FlushPostedRawInput(v6);
  v7 = (struct tagHIDDATA **)((char *)a1 + 1184);
  v16 = (char *)a1 + 1184;
  for ( i = 0LL; *v7; i = v10 )
  {
    v9 = GRIB_CopyHidData(*v7, v17, &v15, &v18, v20);
    if ( !v9 )
    {
      break;
    }
    if ( v9 != 1 )
    {
      v5 = -1;
      goto LABEL_24;
    }
    ++v5;
    v10 = *v7;
    *v7 = (struct tagHIDDATA *)*((_QWORD *)*v7 + 4);
    *((_QWORD *)v10 + 4) = 0LL;
    if ( i )
    {
      j = (struct tagHIDDATA **)((char *)i + 32);
    }
    else
    {
      for ( j = (struct tagHIDDATA **)((char *)a1 + 1192); *j; j = (struct tagHIDDATA **)((char *)*j + 32) )
      {
        ;
      }
    }
    *j = v10;
    ++*((_DWORD *)a1 + 300);
  }
  if ( v20 <= v15 )
  {
    if ( v18 )
    {
      v5 = -1;
      UserSetLastError(122);
      goto LABEL_21;
    }
  }
  else if ( v18 )
  {
    _InterlockedExchange(
      (volatile __int32 *)(*((_QWORD *)a1 + 61) + 20LL),
      (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    goto LABEL_24;
  }
  v5 = 0;
LABEL_21:
  v12 = v19;
  if ( (unsigned __int64)v19 >= MmUserProbeAddress )
  {
    v12 = (_DWORD *)MmUserProbeAddress;
  }
  *v12 = v15;
LABEL_24:
  IsEnabledDeviceUsageNoInline = Feature_2822663483__private_IsEnabledDeviceUsageNoInline();
  if ( *v7 )
  {
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 134, 0, 0) & 1) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)a1 + 61) + 8LL), 0x400u);
        _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)a1 + 61) + 4LL), 0x400u);
        if ( (*(_DWORD *)(*((_QWORD *)a1 + 61) + 16LL) & 0x400) != 0 )
        {
          KeSetEvent(*((PRKEVENT *)a1 + 97), 2, 0);
        }
      }
    }
    else
    {
      SetWakeBit((__int64)a1, 1024LL);
    }
  }
  return v5;
}
