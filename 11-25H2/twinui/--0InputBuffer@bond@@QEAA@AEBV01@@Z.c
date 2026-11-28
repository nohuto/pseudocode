/*
 * XREFs of ??0InputBuffer@bond@@QEAA@AEBV01@@Z @ 0x18023F350
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18023EC60 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 * Callees:
 *     <none>
 */

bond::InputBuffer *__fastcall bond::InputBuffer::InputBuffer(
        bond::InputBuffer *this,
        const struct bond::InputBuffer *a2)
{
  __int64 v2; // rax

  *(_QWORD *)this = *(_QWORD *)a2;
  v2 = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 1) = v2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  return this;
}
