/*
 * XREFs of ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddPublicObject@@YAHIPEAXK@Z
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?Createpxs@@YAPEAUtagXSTATE@@P6AKPEAKPEA_JPEAUtagDDECONV@@@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?FreeListAdd@@YAHPEAUtagDDECONV@@PEAXK@Z
 *     ?GiveObject@@YAHIPEAXK@Z
 *     ?IsObjectPublic@@YAPEAUtagPUBOBJ@@PEAX@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     xxxClientGetDDEFlags
 */

__int64 __fastcall xxxRequestAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // r8d
  unsigned int v8; // r8d
  __int64 v10; // rcx
  __int64 v11; // r14
  int DDEFlags; // eax
  __int16 v13; // si
  __int64 v14; // rdx
  _BOOL8 v15; // rcx
  unsigned int v16; // esi
  __int64 v17; // rdx
  _BOOL8 v18; // rcx
  struct tagINTDDEINFO *v19; // r15
  __int16 v20; // ax
  int v21; // eax
  unsigned int v22; // r14d
  unsigned int v23; // r14d
  int v24; // eax
  void *v25; // rax
  __int64 v26; // rdx
  struct tagXSTATE *v27; // rax
  unsigned int v28; // esi
  __int64 v29; // rdx
  __int64 v30; // rdx
  _BOOL8 v31; // rcx
  struct tagINTDDEINFO *v32; // [rsp+30h] [rbp-10h] BYREF
  void *v33; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v34; // [rsp+80h] [rbp+40h] BYREF
  int v35; // [rsp+98h] [rbp+58h]

  v3 = 0;
  v5 = *a1;
  v32 = 0LL;
  v33 = 0LL;
  v8 = v5 - 996;
  if ( v8 )
  {
    if ( v8 != 1 )
    {
      return xxxUnexpectedServerPost(a1, a2, a3);
    }
    v10 = *a2;
    v11 = *((_QWORD *)a3 + 7);
    v34 = 131;
    DDEFlags = xxxClientGetDDEFlags(v10, 131LL);
    v13 = DDEFlags;
    v35 = DDEFlags;
    if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
    {
      LOBYTE(v14) = 10;
      v15 = HMValidateHandleNoSecure(*(_QWORD *)a3, v14) == (_QWORD)a3;
    }
    else
    {
      LODWORD(v15) = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
    }
    if ( !v15 || *((_QWORD *)a3 + 7) != v11 )
    {
      return 3LL;
    }
    if ( (v13 & 0x1000) == 0 )
    {
      return xxxAdviseData(a1, a2, a3);
    }
    v16 = xxxCopyDdeIn(*a2, &v34, &v33, &v32);
    if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
    {
      LOBYTE(v17) = 10;
      v18 = HMValidateHandleNoSecure(*(_QWORD *)a3, v17) == (_QWORD)a3;
    }
    else
    {
      LODWORD(v18) = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
    }
    if ( v18 && *((_QWORD *)a3 + 7) == v11 )
    {
      if ( v16 == 2 )
      {
        v19 = v32;
        v20 = *((_WORD *)v32 + 36);
        if ( (v20 & 0xA000) == 0 )
        {
          *((_WORD *)v32 + 36) = v20 | 0x2000;
        }
        if ( (v35 & 0x2000) != 0 )
        {
          if ( IsObjectPublic(*((void **)v19 + 6)) )
          {
            Win32FreePool(v19);
            return 3LL;
          }
          v21 = GiveObject(
                  *((unsigned __int16 *)v19 + 37),
                  *((_QWORD *)v19 + 6),
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 464LL) + 56LL));
          v22 = v34;
          if ( v21 )
          {
            v22 = v34 | 0x4000;
          }
          v23 = v22 | 0x400;
        }
        else
        {
          v24 = AddPublicObject(
                  *((unsigned __int16 *)v19 + 37),
                  *((void **)v19 + 6),
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL) + 464LL) + 56LL));
          v23 = v34;
          if ( v24 )
          {
            v23 = v34 | 0x2000;
          }
        }
        *a1 |= 0x80000000;
        if ( (v35 & 0x8000) != 0 )
        {
          v25 = AnticipatePost(
                  *((struct tagDDECONV **)a3 + 4),
                  (unsigned int (*)(unsigned int *, __int64 *, struct tagDDECONV *))xxxAdviseDataAck,
                  0LL,
                  v33,
                  v19,
                  v23);
        }
        else
        {
          FreeListAdd(a3, v33, v23 & 0xFFFFFFFE);
          v27 = Createpxs(0LL, 0LL, 0LL, v19, v23 | 0x200);
          v26 = (__int64)v27;
          if ( v27 )
          {
            v25 = *(void **)v27;
            *(_QWORD *)(v26 + 16) = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
          }
          else
          {
            v25 = 0LL;
          }
        }
        *a2 = (__int64)v25;
        if ( v25 )
        {
          PopState(a3, v26);
        }
        else
        {
          return 3;
        }
      }
    }
    else
    {
      v16 = 3;
      if ( v32 )
      {
        Win32FreePool(v32);
      }
    }
    return v16;
  }
  else
  {
    v28 = xxxCopyAckIn(a1, a2, a3, &v32);
    if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
    {
      LOBYTE(v29) = 10;
      v31 = HMValidateHandleNoSecure(*(_QWORD *)a3, v29) == (_QWORD)a3;
    }
    else
    {
      LODWORD(v31) = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
    }
    if ( v31 && (v3 = v28, v28 == 2) )
    {
      PopState(a3, v30);
      return 2LL;
    }
    else
    {
      return v3;
    }
  }
}
