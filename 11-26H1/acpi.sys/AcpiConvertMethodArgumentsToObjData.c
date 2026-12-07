/*
 * XREFs of AcpiConvertMethodArgumentsToObjData
 * Callers:
 *     AcpiConvertPackageArgumentToPackageObj
 *     AcpiNativeMethodEvalRequestHandler
 * Callees:
 *     AcpiCleanupObjDataArguments
 *     AcpiConvertPackageArgumentToPackageObj
 *     memmove
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDPP
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall AcpiConvertMethodArgumentsToObjData(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r15
  unsigned int v6; // r14d
  __int64 i; // rbp
  __int64 v10; // rdx
  int v11; // ebx
  PVOID Pool2; // rax
  size_t v13; // r8
  void *v14; // rcx
  __int64 v15; // rax
  int MessageGuid; // [rsp+20h] [rbp-78h]

  v4 = 0LL;
  v6 = a3;
  for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
  {
    v10 = a1[1];
    if ( v10 + v4 > a2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDPP(WPP_GLOBAL_Control->AutoLogContext, v10, a3, 1LL, MessageGuid);
      }
LABEL_23:
      v11 = -1073741788;
LABEL_24:
      AcpiCleanupObjDataArguments(a4, v6);
      return (unsigned int)v11;
    }
    if ( !*a1 )
    {
      if ( (unsigned int)v10 > 8 )
      {
        goto LABEL_23;
      }
      *(_WORD *)(a4 + 40 * i + 2) = 1;
      v14 = (void *)(a4 + 16 + 40 * i);
      *(_DWORD *)(a4 + 40 * i + 24) = a1[1];
      *(_QWORD *)(a4 + 40 * i + 16) = 0LL;
      v13 = a1[1];
LABEL_15:
      memmove(v14, a1 + 2, v13);
      goto LABEL_16;
    }
    if ( *a1 == 1 || *a1 == 2 || (unsigned int)*a1 - 3 > 1 )
    {
      *(_WORD *)(a4 + 40 * i + 2) = (*a1 != 1) + 2;
      *(_DWORD *)(a4 + 40 * i + 24) = a1[1];
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a1[1], 'NpcA');
      *(_QWORD *)(a4 + 40 * i + 32) = Pool2;
      if ( !Pool2 )
      {
        v11 = -1073741670;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x15u,
            0x1Au,
            (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
            a1[1],
            -1073741670);
        }
        goto LABEL_24;
      }
      v13 = *(unsigned int *)(a4 + 40 * i + 24);
      v14 = Pool2;
      goto LABEL_15;
    }
    *(_WORD *)(a4 + 40 * i + 2) = 4;
    v11 = AcpiConvertPackageArgumentToPackageObj(a1, (unsigned int *)(a4 + 24 + 40 * i), a4 + 32 + 40 * i);
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x15u,
          0x19u,
          (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
          a1,
          a1[1]);
      }
      goto LABEL_24;
    }
LABEL_16:
    v15 = a1[1];
    v4 += v15;
    if ( (unsigned __int16)v15 < 4u )
    {
      v15 = 4LL;
    }
    a1 = (unsigned __int16 *)((char *)a1 + v15 + 4);
  }
  return 0;
}
