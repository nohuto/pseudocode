/*
 * XREFs of ?AddDuckingNotification@CDuckingManager@@UEAAJPEBGK_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDuckingNotification@@QEAA@AEBV0@@Z
 *     ??1CDuckingNotification@@QEAA@XZ
 *     ?AddInterface@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@QEAAJVCDuckingNotification@@@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?Init@CDuckingNotification@@QEAAJKPEBG_K@Z
 *     __security_check_cookie
 *     WPP_SF_d
 *     WPP_SF_Sdi
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDuckingManager::AddDuckingNotification(
        CDuckingManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // r15d
  _UNKNOWN **v8; // rcx
  int v9; // ebx
  CDuckingNotification *v10; // rax
  volatile int *v11; // rdx
  ATL::CAtlException *v13; // rbx
  __int64 v14; // [rsp+0h] [rbp-F8h] BYREF
  __int64 v15; // [rsp+20h] [rbp-D8h]
  int v16; // [rsp+30h] [rbp-C8h]
  ATL::CAtlException *v17; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v18[56]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v19[16]; // [rsp+78h] [rbp-80h] BYREF
  __int128 v20; // [rsp+88h] [rbp-70h]
  __m128i si128; // [rsp+98h] [rbp-60h]
  __int64 v22; // [rsp+A8h] [rbp-50h]

  v5 = a3;
  v20 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v20) = 0;
  v22 = 0LL;
  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    LODWORD(v15) = a3;
    WPP_SF_Sdi(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, a3, a2, v15, a4);
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( *((_BYTE *)this + 400) == 1 )
  {
    v9 = -2147467260;
    goto LABEL_11;
  }
  v9 = CDuckingNotification::Init((CDuckingNotification *)v19, v5, a2, a4);
  if ( v9 < 0 )
  {
    goto LABEL_10;
  }
  try
  {
    v10 = CDuckingNotification::CDuckingNotification(
            (CDuckingNotification *)v18,
            (const struct CDuckingNotification *)v19);
    v9 = CLockedList_UniqueValuesOnly<CDuckingNotification,0>::AddInterface((__int64)this + 64, v10);
  }
  catch ( ATL::CAtlException *v17 )
  {
    v11 = (volatile int *)&v14;
    v13 = v17;
    if ( *(_DWORD *)v17 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v16 = *(_DWORD *)v13;
    v9 = v16;
  }
  if ( v9 < 0 )
  {
LABEL_10:
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_11:
    if ( v8 != &WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x8000000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
    {
      WPP_SF_d((TRACEHANDLE)v8[2], 0xBu, &WPP_53f29f244fa932abd536e394721a76e7_Traceguids, v9);
    }
    AudPolicyLogError("CDuckingManager::AddDuckingNotification", 397, v9);
  }
  CDuckingNotification::~CDuckingNotification((CDuckingNotification *)v19, v11);
  return (unsigned int)v9;
}
