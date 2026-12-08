/*
 * XREFs of DpiGetMonitorColorimetryOverride
 * Callers:
 *     ?GetDriverColorimetryOverride@KernelDriver@@UEBAJAEAU_DXGK_COLORIMETRY@@@Z
 * Callees:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     DpiFdoGetChildDescriptor
 *     DpiFdoValidateDxgkColorimetry
 */

__int64 __fastcall DpiGetMonitorColorimetryOverride(__int64 a1, int a2, struct _DXGK_COLORIMETRY *a3)
{
  unsigned int v5; // edi
  _QWORD *ChildDescriptor; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // rcx
  __int64 v11; // rsi
  DXGK_STANDARD_COLORIMETRY_FLAGS v12; // eax
  DXGADAPTER *v13; // rcx
  int v14; // eax
  struct _DXGKARG_QUERYADAPTERINFO v15; // [rsp+20h] [rbp-30h] BYREF
  int v16; // [rsp+60h] [rbp+10h] BYREF

  v5 = -1071841279;
  ChildDescriptor = DpiFdoGetChildDescriptor(*(_QWORD *)(a1 + 64), a2);
  if ( !ChildDescriptor )
  {
    return 3221225485LL;
  }
  *(_OWORD *)&a3->RedPoint.cx = 0LL;
  *(_OWORD *)&a3->BluePoint.cx = 0LL;
  *(_OWORD *)&a3->MinLuminance = 0LL;
  a3->StandardColorimetryFlags.Value = 0;
  v10 = ChildDescriptor[13];
  if ( !v10 )
  {
    if ( !*((_BYTE *)ChildDescriptor + 65) )
    {
      return v5;
    }
    if ( *(int *)(v8 + 4048) < 8704 )
    {
      return v5;
    }
    v13 = *(DXGADAPTER **)(v8 + 4032);
    *((_DWORD *)&v15.Type + 1) = 0;
    *(&v15.InputDataSize + 1) = 0;
    *(_QWORD *)&v15.Flags.0 = 0LL;
    HIDWORD(v15.hKmdProcessHandle) = 0;
    v15.pInputData = &v16;
    v16 = a2;
    v15.Type = DXGKQAITYPE_QUERYCOLORIMETRYOVERRIDES;
    v15.InputDataSize = 4;
    v15.OutputDataSize = 52;
    v15.pOutputData = a3;
    if ( (int)DXGADAPTER::DdiQueryAdapterInfo(v13, &v15, v7) >= 0 )
    {
      v14 = DpiFdoValidateDxgkColorimetry((unsigned int *)&a3->RedPoint, a2);
      v5 = v14;
      if ( v14 >= 0 && v14 != 279 )
      {
        return v5;
      }
    }
    v12.Value = 0;
    *(_OWORD *)&a3->RedPoint.cx = 0LL;
    v5 = -1071841279;
    *(_OWORD *)&a3->BluePoint.cx = 0LL;
    *(_OWORD *)&a3->MinLuminance = 0LL;
    goto LABEL_12;
  }
  v11 = v10 + 68;
  if ( RtlCompareMemory(a3, (const void *)(v10 + 68), 0x34uLL) != 52 )
  {
    v5 = 0;
    *(_OWORD *)&a3->RedPoint.cx = *(_OWORD *)v11;
    *(_OWORD *)&a3->BluePoint.cx = *(_OWORD *)(v11 + 16);
    *(_OWORD *)&a3->MinLuminance = *(_OWORD *)(v11 + 32);
    v12.0 = *(struct _DXGK_STANDARD_COLORIMETRY_FLAGS::$EB80654863EB95CBD7331D8F81564556 *)(v11 + 48);
LABEL_12:
    a3->StandardColorimetryFlags = v12;
  }
  return v5;
}
