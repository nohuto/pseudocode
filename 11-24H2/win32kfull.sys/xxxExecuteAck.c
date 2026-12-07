/*
 * XREFs of ?xxxExecuteAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Createpxs@@YAPEAUtagXSTATE@@P6AKPEAKPEA_JPEAUtagDDECONV@@@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxExecuteAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  bool v4; // zf
  __int64 v8; // r14
  unsigned int v9; // ebx
  __int64 v10; // rdx
  BOOL v11; // ecx
  struct tagINTDDEINFO *v12; // r9
  struct tagXSTATE *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned int v16; // [rsp+50h] [rbp+8h] BYREF
  struct tagINTDDEINFO *v17; // [rsp+68h] [rbp+20h] BYREF

  v17 = 0LL;
  v4 = *a1 == 996;
  v16 = 6145;
  if ( !v4 )
  {
    return xxxUnexpectedServerPost(a1, a2, a3);
  }
  v8 = *((_QWORD *)a3 + 7);
  v9 = xxxCopyDdeIn(*a2, &v16, 0LL, &v17);
  if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v10) = 10;
    v11 = HMValidateHandleNoSecure(*(_QWORD *)a3, v10) == (_QWORD)a3;
  }
  else
  {
    v11 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v11 || *((_QWORD *)a3 + 7) != v8 )
  {
    v9 = 3;
    if ( v17 )
    {
      Win32FreePool(v17);
    }
    return v9;
  }
  if ( v9 == 2 )
  {
    v12 = v17;
    *((_QWORD *)v17 + 1) = *(_QWORD *)(*((_QWORD *)a3 + 7) + 40LL);
    *((_QWORD *)v12 + 3) = 0LL;
    *((_DWORD *)v12 + 10) = 0;
    *a1 |= 0x80000000;
    v13 = Createpxs(0LL, 0LL, 0LL, v12, 0x201u);
    if ( v13 )
    {
      v14 = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
      *((_QWORD *)v13 + 2) = v14;
      v15 = *(_QWORD *)v13;
      *a2 = v15;
      if ( v15 )
      {
        PopState(a3, v14);
        return v9;
      }
    }
    else
    {
      *a2 = 0LL;
    }
    return 3;
  }
  return v9;
}
