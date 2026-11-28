/*
 * XREFs of ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x180159C04
 * Callers:
 *     UpdatePackageStatusForUser @ 0x1801580B0 (UpdatePackageStatusForUser.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x180159D74 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     GetLengthSid @ 0x1800423C0 (GetLengthSid.c)
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x18006FDEC (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall ARI::Internal::EtwUpdatePackageStatusForUserError(
        ARI::Internal *this,
        unsigned __int16 *a2,
        void *a3,
        struct _EVENT_DATA_DESCRIPTOR *a4,
        unsigned int a5)
{
  __int64 v5; // rax
  DWORD LengthSid; // eax
  _QWORD v8[3]; // [rsp+20h] [rbp-60h] BYREF
  int v9; // [rsp+38h] [rbp-48h]
  int v10; // [rsp+3Ch] [rbp-44h]
  unsigned __int16 *v11; // [rsp+40h] [rbp-40h]
  DWORD v12; // [rsp+48h] [rbp-38h]
  int v13; // [rsp+4Ch] [rbp-34h]
  int *v14; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+58h] [rbp-28h]
  unsigned int *v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+B0h] [rbp+30h] BYREF
  int v19; // [rsp+B8h] [rbp+38h] BYREF

  v19 = (int)a4;
  v18 = (int)a3;
  v8[1] = 4LL;
  v8[0] = &v18;
  v5 = -1LL;
  v8[2] = this;
  do
    ++v5;
  while ( *((_WORD *)this + v5) );
  v10 = 0;
  v9 = 2 * v5 + 2;
  if ( a2 )
    LengthSid = GetLengthSid(a2);
  else
    LengthSid = 0;
  v12 = LengthSid;
  v11 = a2;
  v14 = &v19;
  v13 = 0;
  v16 = &a5;
  v15 = 4LL;
  v17 = 4LL;
  ARI::Internal::EtwLogEvent(&AppModelPackageStatusUpdateForUserFailed, 5u, (PEVENT_DATA_DESCRIPTOR)v8, a4);
}
