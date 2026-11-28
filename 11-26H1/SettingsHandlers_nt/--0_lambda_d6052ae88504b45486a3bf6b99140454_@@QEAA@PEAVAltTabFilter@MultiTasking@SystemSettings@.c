/*
 * XREFs of ??0_lambda_d6052ae88504b45486a3bf6b99140454_@@QEAA@PEAVAltTabFilter@MultiTasking@SystemSettings@@AEBK@Z @ 0x1801E15F4
 * Callers:
 *     ?SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801E62B0 (-SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@.c)
 * Callees:
 *     <none>
 */

_lambda_d6052ae88504b45486a3bf6b99140454_ *__fastcall _lambda_d6052ae88504b45486a3bf6b99140454_::_lambda_d6052ae88504b45486a3bf6b99140454_(
        _lambda_d6052ae88504b45486a3bf6b99140454_ *this,
        struct SystemSettings::MultiTasking::AltTabFilter *a2,
        const unsigned int *a3)
{
  *(_QWORD *)this = a2;
  *((_DWORD *)this + 2) = *a3;
  return this;
}
