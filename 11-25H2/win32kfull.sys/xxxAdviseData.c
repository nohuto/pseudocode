/*
 * XREFs of ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?AddPublicObject@@YAHIPEAXK@Z
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?Createpxs@@YAPEAUtagXSTATE@@P6AKPEAKPEA_JPEAUtagDDECONV@@@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?GiveObject@@YAHIPEAXK@Z
 *     ?IsObjectPublic@@YAPEAUtagPUBOBJ@@PEAX@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     xxxClientFreeDDEHandle
 */

__int64 __fastcall xxxAdviseData(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v6; // ebx
  BOOL v7; // ecx
  struct tagINTDDEINFO *v8; // rsi
  __int16 v9; // ax
  int v11; // eax
  unsigned int v12; // edi
  unsigned int v13; // edi
  int v14; // eax
  void *v15; // rax
  BOOL v16; // ecx
  struct tagXSTATE *v17; // rax
  struct tagINTDDEINFO *v18; // [rsp+30h] [rbp-10h] BYREF
  void *v19; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+48h] BYREF

  v20 = 131;
  v18 = 0LL;
  v19 = 0LL;
  v6 = xxxCopyDdeIn(*a2, &v20, &v19, &v18);
  if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == (_QWORD)a3;
  }
  else
  {
    v7 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v7 )
  {
    v6 = 3;
    if ( v18 )
    {
      Win32FreePool(v18);
    }
    return v6;
  }
  if ( v6 == 2 )
  {
    v8 = v18;
    v9 = *((_WORD *)v18 + 36);
    if ( (v9 & 0xA000) == 0 )
    {
      v9 |= 0x2000u;
      *((_WORD *)v18 + 36) = v9;
    }
    if ( (v9 & 0x2000) != 0 )
    {
      if ( IsObjectPublic(*((void **)v8 + 6), 0x2000LL) )
      {
        Win32FreePool(v8);
        return 3LL;
      }
      v11 = GiveObject(
              *((unsigned __int16 *)v8 + 37),
              *((_QWORD *)v8 + 6),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 464LL) + 56LL));
      v12 = v20;
      if ( v11 )
      {
        v12 = v20 | 0x4000;
      }
      v13 = v12 | 0x400;
    }
    else
    {
      v14 = AddPublicObject(
              *((unsigned __int16 *)v8 + 37),
              *((void **)v8 + 6),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL) + 464LL) + 56LL));
      v13 = v20;
      if ( v14 )
      {
        v13 = v20 | 0x2000;
      }
    }
    *a1 |= 0x80000000;
    if ( *((__int16 *)v8 + 36) >= 0 )
    {
      xxxClientFreeDDEHandle((__int64)v19, v13 & 0xFFFFFFFE);
      if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
      {
        v16 = HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == (_QWORD)a3;
      }
      else
      {
        v16 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
      }
      if ( !v16 )
      {
        *a2 = 0LL;
        return 3;
      }
      v17 = Createpxs(0LL, 0LL, 0LL, v8, v13 | 0x200);
      if ( v17 )
      {
        *((_QWORD *)v17 + 2) = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
        v15 = *(void **)v17;
      }
      else
      {
        v15 = 0LL;
      }
    }
    else
    {
      v15 = AnticipatePost(*((struct tagDDECONV **)a3 + 4), xxxAdviseDataAck, 0LL, v19, v8, v13);
    }
    *a2 = (__int64)v15;
    if ( !v15 )
    {
      return 3;
    }
  }
  return v6;
}
