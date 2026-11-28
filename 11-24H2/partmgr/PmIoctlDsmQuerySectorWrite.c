/*
 * XREFs of PmIoctlDsmQuerySectorWrite @ 0x1400204EC
 * Callers:
 *     ?PmSplitAndRedirectDeviceControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x14000F064 (-PmSplitAndRedirectDeviceControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z.c)
 *     PmIoctlRedirect @ 0x1400278D0 (PmIoctlRedirect.c)
 * Callees:
 *     PmSendDeviceControl @ 0x140029614 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlDsmQuerySectorWrite(__int64 a1, _BYTE *a2, __int64 *a3, __int64 *a4)
{
  int v4; // r10d
  __int64 v5; // rbx
  unsigned int v9; // r11d
  int *v10; // r9
  unsigned int v11; // r8d
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 *v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // r11
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  v21 = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 184);
  v9 = *(_DWORD *)(v5 + 16);
  if ( v9 < 0x1C )
    return (unsigned int)-1073741811;
  v10 = *(int **)(a1 + 24);
  v11 = v10[6];
  if ( v11 )
  {
    if ( (v10[2] & 1) != 0 )
      return (unsigned int)-1073741811;
    v12 = v10[5];
    if ( !v12 || (v11 & 0xF) != 0 || v12 < 0x1C )
      return (unsigned int)-1073741811;
    if ( v11 + v12 < v12 )
      return (unsigned int)-1073741675;
    if ( v11 + v12 > v9 )
      return (unsigned int)-1073741811;
  }
  if ( v10[1] < 0 )
  {
LABEL_15:
    *a2 = 0;
    return (unsigned int)v4;
  }
  if ( (v10[2] & 1) == 0 )
  {
    if ( !v11 )
      goto LABEL_15;
    v14 = 0LL;
    v15 = (__int64 *)((char *)v10 + (unsigned int)v10[5]);
    v16 = 0x7FFFFFFFFFFFFFFFLL;
    if ( ((unsigned __int8)v15 & 7) == 0 )
    {
      while ( v11 >= 0x10 )
      {
        v17 = *v15;
        v18 = *v15;
        if ( *v15 >= v16 )
          v18 = v16;
        v16 = v18;
        if ( v17 < 0 )
          return (unsigned int)-1073741811;
        v19 = v17 + v15[1];
        if ( v19 < (unsigned __int64)v17 )
          return (unsigned int)-1073741675;
        v4 = 0;
        if ( v19 < 0 )
          return (unsigned int)-1073741675;
        if ( v19 > v14 )
          v14 = v19 - 1;
        v15 += 2;
        v11 -= 16;
      }
      *a3 = v16;
      v13 = v14 - v16 + 1;
      goto LABEL_28;
    }
    return (unsigned int)-1073741811;
  }
  v4 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v5 + 40), 0x7405Cu, 0LL, 0, &v21, 8u, 0);
  if ( v4 >= 0 )
  {
    *a3 = 0LL;
    v13 = v21;
LABEL_28:
    *a2 = 1;
    *a4 = v13;
  }
  return (unsigned int)v4;
}
