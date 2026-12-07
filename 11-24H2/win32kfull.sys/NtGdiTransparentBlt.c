/*
 * XREFs of NtGdiTransparentBlt
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0MAPIDCOBJ@@QEAA@PEAUHDC__@@0@Z
 *     ??1MAPIDCOBJ@@QEAA@XZ
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiTransparentBlt(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        HDC a6,
        int a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11)
{
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // ebx
  __int64 v18; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+70h] [rbp-98h]
  __int64 v20; // [rsp+78h] [rbp-90h]
  __int64 v21; // [rsp+80h] [rbp-88h]
  int v22; // [rsp+88h] [rbp-80h]
  _OWORD v23[2]; // [rsp+90h] [rbp-78h] BYREF
  _OWORD v24[2]; // [rsp+B0h] [rbp-58h] BYREF
  char v25; // [rsp+D0h] [rbp-38h]
  _QWORD v26[14]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v27[16]; // [rsp+148h] [rbp+40h] BYREF

  MAPIDCOBJ::MAPIDCOBJ((MAPIDCOBJ *)v26, a1, a6);
  if ( v26[0] && OPTAPIDCOBJ::bValid((OPTAPIDCOBJ *)v27, v14, v15) )
  {
    v21 = 0LL;
    LODWORD(v19) = 0;
    v22 = 0;
    v20 = v27[2];
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v23);
    UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v24);
    v18 = v27[0];
    v25 = 0;
    v16 = GrepTransparentBlt((struct XDCOBJ *)v26, a2, a3, a4, a5, (struct XDCOBJ *)&v18, a7, a8, a9, a10, a11);
    if ( v25 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
    }
    v18 = 0LL;
    PopThreadGuardedObject((__int64)v24);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
    PopThreadGuardedObject((__int64)v23);
    MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)v26);
    return v16;
  }
  else
  {
    EngSetLastError(0x57u);
    MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)v26);
    return 0LL;
  }
}
